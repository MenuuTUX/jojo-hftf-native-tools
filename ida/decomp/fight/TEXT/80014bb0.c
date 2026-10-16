// sub_80014BB0
int __fastcall sub_80014BB0(_BYTE *a1)
{
  char v2; // $v1

  sub_80046C64((int)sub_80015598);
  byte_80077E90 = 0;
  byte_80077E91 = 0;
  v2 = a1[2];
  a1[27] = 1;
  a1[5] = 0;
  a1[6] = 0;
  a1[1] = 0;
  a1[26] = 0;
  a1[2] = v2 + 1;
  dword_80055E5C = 1;
  a1[30] = 3;
  sub_80015BBC((int)a1);
  a1[33] = -106;
  return 150;
}

