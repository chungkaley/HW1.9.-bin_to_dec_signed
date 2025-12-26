#include <stdio.h>
#include <string.h>

void bin_to_dec_signed(char str[]) {
        // Implement bin_to_dec_signed in the body of this function!
	int result = 0; 
	int len = strlen(str); 

	for (int i = 0; i < len; i ++){
		if (str[i] == '1'){
			result = (result << 1) | 1;
		} else if (str[i] == '0'){
			result = (result <<1);
		}
	}
	if (str[0]  == '1' && len <32){
		result |= ~0U << len;
	}
	printf ("%d\n", result);
}


int main(int argc, char** argv) {
        char buffer[100];
        while(1) {
                char* maybe_eof = fgets(buffer, sizeof(buffer), stdin);
                if(maybe_eof == NULL) { break; }
                
                // Remove newline if present
                size_t len = strlen(buffer);
                        if (len > 0 && buffer[len-1] == '\n') {
                        buffer[len-1] = '\0';
                }

                bin_to_dec_signed(buffer);
        }
}
