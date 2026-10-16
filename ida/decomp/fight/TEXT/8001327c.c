// sub_8001327C
int __fastcall sub_8001327C(_BYTE *a1)
{
  char v2; // $v1
  int result; // $v0

  sub_80046C64((int)sub_80015598);
  byte_80077E90 = 0;
  byte_80077E91 = 0;
  v2 = a1[2];
  a1[27] = 1;
  a1[7] = 0;
  a1[6] = 0;
  a1[5] = 0;
  a1[4] = 0;
  a1[3] = 0;
  a1[1] = 0;
  a1[22] = 0;
  a1[26] = 0;
  a1[29] = 0;
  a1[21] = 0;
  a1[24] = 0;
  a1[2] = v2 + 1;
  dword_80055E5C = 1;
  result = a1[23] & 1;
  if ( (a1[23] & 1) != 0 )
  {
    a1[30] = 9;
    sub_80015BBC((int)a1);
    ++a1[5];
    result = sub_80025548(0, 49, 5);
    dword_80077E88 = result;
    *(_BYTE *)(result + 4) = 2;
  }
  return result;
}

