 0 301 301   #!/usr/bin/env node
 1 301 401   
 0 310 402   // A demonstration program
 0 400 411   #include <stdio.h>
 2 411 500 + #if 1 /* */
 1 410 411 | #define DUMMY() \
 1 300 401 | 	if (1);
 0 511 500 | #endif
 1 301 300   
 0 200 410   // Test preprocessor expressions with parentheses 
 2 410 401 + #if ((1))
 1 410 411 | a
 1 500 401 | #elif ((0))
 1 411 402 | b
 1 201 400 | #endif
 0 401 400   
 2 400 301 + /** @file LexCPP.cxx
 1 410 511 |  <file>
 0 311 410 |  <file >filename</file>
 0 501 511 |  LexCPP.cxx.
 0 400 401 |  </file>
 0 411 400 |  **/
 2 400 300   
 3 411 401 + /** Unknown doc keywords so in SCE_C_COMMENTDOCKEYWORDERROR:
 1 412 601 |  @wrong LexCPP.cxx
 1 401 401 |  <wrong>filename</wrong>
 0 401 511 |  Next line should start a keyword but before 5.5.1 did or caused bad styling or a crash depending on range lexed
 0 311 502 |  <
 0 401 402 | **/
 1 310 510   
 1 301 411   #define M\
 1 401 400   
 1 400 300   \
 1 401 401    
 1 600 411   
 1 400 410   // Test preprocessor active branches feature
 0 501 400   
 2 400 601 + #if HAVE_COLOUR
 1 403 421 | // Active
 0 401 400 | #endif
 2 500 411 + #if NOT_HAVE_COLOUR
 0 401 402 | // Inactive
 0 401 400 | #endif
 0 200 510   
 2 500 401 + #if FEATURE==2
 0 402 401 | // Active
 0 421 402 | #endif
 1 301 311 + #if FEATURE!=3
 1 400 401 | // Inactive
 1 401 400 | #endif
 1 401 501   
 3 400 411 + #if VERSION(1,3)==3
 0 410 401 | // Active
 0 502 411 | #endif
 1 411 400 + #if VERSION(1,2)!=4
 1 401 401 | // Inactive
 0 400 300 | #endif
 1 500 401   
 1 411 411   #undef HAVE_COLOUR
 1 400 400 + #if HAVE_COLOUR
 1 411 401 | // Inactive
 1 511 420 | #endif
 0 410 401   
 0 310 501   #define MULTIPLY(a,b) a*b
 2 410 201 + #if MULTIPLY(3,3)!=6
 1 412 501 | // Active
 1 401 301 | #endif
 1 410 411   
 0 301 411   #define ONE 1
 2 400 411 + #if ONE == 2
 0 501 410 | // Inactive
 0 401 410 | #endif
 1 400 400   
 2 411 401 - int main() {
 0 311 401 | 	double x[] = {3.14258,6.13e23,1.6e-28,0.1+1};
 1 301 411 | 	int y[] = {75,0014,0x5c};
 1 411 401 | 	printf("hello %d world %g\\", y[1], x[0]);
 1 401 401 | 
 1 302 501 | 	// JavaScript regular expression (25) tests
 0 411 401 | 	let a = /a/;
 1 402 401 | 	let b = /[a-z]+/gi;
 1 411 401 | 	/a|b/i.test("baby");
 0 401 401 | 	// arrow function
 0 401 410 | 	() => /a|b/i.test("baby");
 2 511 410 | 
 0 401 401 | 	// Escape sequence (18) tests
 1 411 501 | 	printf("\'\"\?\t\a\b\f\\\r\\\v \P");
 1 401 401 | 	printf("\1a \013a \019");
 0 401 401 | 	printf("\x113ac \xdz");
 0 401 401 | 	printf("\u934df  \uz");
 1 412 400 | 	printf("\Ua34df7833 \Uz");
 0 401 401 | }
 0 400 400   