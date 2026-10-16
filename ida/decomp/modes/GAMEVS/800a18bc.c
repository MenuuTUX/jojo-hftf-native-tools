// sub_800A18BC
int __fastcall sub_800A18BC(_WORD *a1, int a2)
{
  int *v3; // $a0
  unsigned int i; // $v1

  *a1 = 1;
  a1[5] = 0;
  a1[4] = 0;
  a1[3] = 0;
  a1[2] = 0;
  a1[1] = 0;
  sub_80024DC4();
  sub_80024E14();
  sub_800116F8((int)dword_8006D1F0);
  sub_8001E60C();
  sub_800A6780();
  v3 = &dword_800A1AD0;
  for ( i = 0; i < 0x30; ++i )
  {
    *(_BYTE *)v3 = 0;
    v3 = (int *)((char *)v3 + 1);
  }
  *(_BYTE *)(a2 + 5) = 11;
  *(_BYTE *)(a2 + 4) = 0;
  byte_800A1AD5 = 3;
  byte_800A1AD4 = 3;
  return 3;
}

