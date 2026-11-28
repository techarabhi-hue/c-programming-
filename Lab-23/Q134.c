#include <stdio.h>
int main(){enum Status{SUCCESS,FAILURE,TIMEOUT};enum Status s=SUCCESS;switch(s){case SUCCESS:puts("Operation successful");break;case FAILURE:puts("Operation failed");break;case TIMEOUT:puts("Operation timed out");break;}return 0;}
