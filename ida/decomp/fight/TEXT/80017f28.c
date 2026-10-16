// sub_80017F28
int __fastcall sub_80017F28(int a1)
{
  int v2; // $a0
  int *v3; // $v1
  int result; // $v0

  sub_800173E4(0);
  word_80079242 = 0;
  sub_80017C74((int)byte_80079208, a1);
  v2 = 15;
  v3 = dword_80079550;
  byte_80079260 = 1;
  byte_80079247 = 0;
  byte_80079251 = 0;
  word_8007924A = 0;
  byte_80079610 = 0;
  byte_80079250 = 0;
  byte_8007923C = 0;
  byte_8007923B = 0;
  byte_8007928B = 0;
  byte_8007928A = 0;
  byte_80079288 = 0;
  byte_80079289 = 0;
  byte_80079282 = 0;
  byte_80079244 = 1;
  byte_80079245 = 1;
  do
  {
    *((_WORD *)v3 + 66) = 0;
    --v2;
    v3 -= 14;
  }
  while ( v2 >= 0 );
  if ( byte_80079246 != 0 && byte_80079249 == a1 )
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

