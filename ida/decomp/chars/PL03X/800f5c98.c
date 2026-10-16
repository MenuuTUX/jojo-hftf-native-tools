// sub_800F5C98
int __fastcall sub_800F5C98(int a1, unsigned __int8 a2)
{
  int v3; // $s0
  char v5; // $v1
  char v6; // $v1

  v3 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
  sub_800BB27C(a1);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 543) = 0;
  *(_BYTE *)(v3 + 506) = 8;
  *(_BYTE *)(v3 + 5) = 1;
  *(_BYTE *)(v3 + 6) = 0;
  *(_BYTE *)(v3 + 7) = 0;
  *(_BYTE *)(v3 + 8) = 0;
  *(_BYTE *)(v3 + 9) = 0;
  *(_BYTE *)(v3 + 543) = 0;
  v5 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(v3 + 1) = 1;
  *(_BYTE *)v3 = 1;
  *(_BYTE *)(v3 + 519) = v5;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v3 + 517) = 1;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v3 + 507) = 0;
  v6 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v6;
  *(_BYTE *)(v3 + 11) = v6;
  *(_BYTE *)(v3 + 502) = *(_BYTE *)(a1 + 502);
  *(_DWORD *)(v3 + 108) = *(_DWORD *)(a1 + 108);
  sub_800BB708(v3);
  return ((int (__fastcall *)(int))off_800FF680[*((unsigned __int8 *)dword_800FF664 + a2)])(a1);
}

