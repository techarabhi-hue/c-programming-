#include <stdio.h>
int main(){enum Role{ADMIN,USER,GUEST};enum Role role=USER;switch(role){case ADMIN:puts("Welcome Admin");break;case USER:puts("Welcome User");break;case GUEST:puts("Welcome Guest");break;}return 0;}
