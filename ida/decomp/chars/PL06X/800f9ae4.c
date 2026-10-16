// sub_800F9AE4
int __fastcall sub_800F9AE4(int a1)
{
  int v2; // $v0
  int v3; // $a0

  v2 = *(char *)(a1 + 78);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != -1 )
    return sub_80026A04(a1);
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(v3 + 354) = 0;
  *(_WORD *)(v3 + 106) = *(_WORD *)(a1 + 106);
  *(_WORD *)(v3 + 110) = *(_WORD *)(a1 + 110);
  if ( *(_BYTE *)(a1 + 507) != 0 )
    return sub_800C1F38(a1);
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v3 + 507) = 0;
  *(_BYTE *)(v3 + 517) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(v3 + 1) = 1;
  return sub_800AF7EC(v3);
}

