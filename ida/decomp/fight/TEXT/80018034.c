// sub_80018034
int __fastcall sub_80018034(int a1, int a2)
{
  int v4; // $t1
  int *v5; // $t0
  int result; // $v0

  sub_800173E4(0);
  word_80079242 = 0;
  sub_80017C74((int)byte_80079208, a2);
  v4 = 15;
  v5 = dword_80079550;
  dword_80111000 = 1;
  dword_80111008 = 2304;
  byte_80079247 = 0;
  byte_80079251 = 0;
  word_8007924A = 0;
  byte_80079250 = 0;
  byte_80079610 = 0;
  byte_8007923C = 0;
  byte_8007923B = 0;
  byte_8007928B = 0;
  byte_8007928A = 0;
  byte_80079288 = 0;
  byte_80079289 = 0;
  byte_80079282 = 0;
  byte_80079260 = 0;
  dword_80079254 = (int)&dword_80111008;
  byte_80079283 = 1;
  dword_80079258 = a1;
  byte_80079244 = 1;
  byte_80079245 = 1;
  dword_8011100C = dword_80079220;
  byte_80079261 = 1;
  do
  {
    *((_WORD *)v5 + 66) = 0;
    --v4;
    v5 -= 14;
  }
  while ( v4 >= 0 );
  if ( byte_80079246 != 0 && byte_80079249 == a2 )
  {
    byte_80079246 = 0;
    do
      result = sub_80049824(byte_80079232, (int)&dword_80079210, 6u, (int)sub_8001824C, -1);
    while ( result == 0 );
  }
  else
  {
    byte_80079248 = 1;
    return sub_80018F3C(byte_80079208);
  }
  return result;
}

