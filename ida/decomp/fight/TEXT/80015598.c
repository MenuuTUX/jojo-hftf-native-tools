// sub_80015598
char *__fastcall sub_80015598(int a1, int a2)
{
  char *result; // $v0

  result = &byte_80077E98;
  dword_80077EA0 = a1;
  if ( a2 == 0 )
    a2 = 255;
  dword_80077EA4 = a2;
  return result;
}

