// sub_800F8FFC
int __fastcall sub_800F8FFC(int a1)
{
  _BYTE *v2; // $s1

  v2 = *(_BYTE **)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    sub_800BB2A4(a1, 20);
    sub_800268BC(a1, (int)off_800FE2FC);
    ++*(_BYTE *)(a1 + 7);
  }
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  sub_800BB708((int)v2);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v2[507] = 0;
  v2[517] = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  v2[1] = 1;
  *v2 = 1;
  return sub_800AF7EC((int)v2);
}

