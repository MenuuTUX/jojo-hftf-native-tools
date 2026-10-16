// sub_800F8E8C
int __fastcall sub_800F8E8C(int a1, unsigned __int8 a2)
{
  _BYTE *v2; // $v0
  char v3; // $a3

  v2 = *(_BYTE **)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(a1 + 519) = v3;
  v2[5] = 1;
  v2[506] = 8;
  v2[6] = 0;
  v2[7] = 0;
  v2[8] = 0;
  v2[9] = 0;
  v2[543] = 0;
  return off_800FFAF0[*((unsigned __int8 *)&dword_800FFAD4 + a2)]();
}

