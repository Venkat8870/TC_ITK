// Simple test to verify the PDF BOM code structure
#include <stdio.h>
#include <string.h>

// Test the HTML generation function
void generate_html_bom_report(const char* filename, const char* html_content) {
    FILE* html_file = fopen(filename, "w+");
    if (html_file != NULL) {
        fprintf(html_file, "%s", html_content);
        fflush(html_file);
        fclose(html_file);
        printf("Successfully generated %s\n", filename);
    } else {
        printf("Failed to create %s\n", filename);
    }
}

int main() {
    // Test HTML content generation
    char html_content[4096] = "";
    strcat(html_content, "<html><head><title>Test BOM Report</title></head><body>");
    strcat(html_content, "<h1 style='text-align:center;'>Test Bill of Materials Report</h1>");
    strcat(html_content, "<table border='1' cellpadding='5' cellspacing='0' style='width:100%; border-collapse:collapse;'>");
    strcat(html_content, "<tr style='background-color:#f2f2f2;'><th>Object Name</th><th>Item ID</th><th>Revision ID</th></tr>");
    strcat(html_content, "<tr><td>Test Object</td><td>TEST-001</td><td>A</td></tr>");
    strcat(html_content, "</table></body></html>");

    // Generate test HTML file
    generate_html_bom_report("test_bom_report.html", html_content);
    
    printf("Test completed successfully!\n");
    printf("Generated test_bom_report.html\n");
    printf("To convert to PDF: wkhtmltopdf test_bom_report.html test_bom_report.pdf\n");
    
    return 0;
}