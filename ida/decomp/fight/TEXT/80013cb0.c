// sub_80013CB0
int __fastcall sub_80013CB0(_BYTE *a1)
{
  int *v2; // $v1
  int *v3; // $v0
  int v4; // $a2
  int v5; // $a3
  int v6; // $t0
  char v7; // $v0

  sub_80046C64((int)sub_80015598);
  v2 = (int *)(a1 + 44);
  v3 = dword_80055F58;
  do
  {
    v4 = v3[1];
    v5 = v3[2];
    v6 = v3[3];
    *v2 = *v3;
    v2[1] = v4;
    v2[2] = v5;
    v2[3] = v6;
    v3 += 4;
    v2 += 4;
  }
  while ( v3 != (int *)&off_800562D8 );
  byte_80077E90 = 1;
  byte_80077E91 = 0;
  v7 = a1[2];
  a1[7] = 0;
  a1[6] = 0;
  a1[5] = 0;
  a1[4] = 0;
  a1[3] = 0;
  a1[1] = 0;
  a1[22] = 0;
  a1[27] = 0;
  a1[26] = 0;
  a1[29] = 0;
  a1[21] = 0;
  a1[2] = v7 + 1;
  dword_80055E5C = 1;
  return 1;
}

