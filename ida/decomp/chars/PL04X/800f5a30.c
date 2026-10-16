// sub_800F5A30
int __fastcall sub_800F5A30(int a1)
{
  int v2; // $v0
  int v3; // $v1
  int *v4; // $v0
  int v5; // $v1
  int v6; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  ++*(_BYTE *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 77) = 0;
  v3 = SLOWORD(dword_800FF0F8[v2 - 1]);
  v4 = &dword_800FF0F8[*(unsigned __int8 *)(a1 + 519) - 1];
  *(_DWORD *)(a1 + 112) = v3 << 8;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = *((__int16 *)v4 + 1) << 8;
  if ( v5 == 0 )
  {
    v6 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v6;
  }
  sub_80024104(a1, 275);
  sub_800C7194(a1, 0, 0);
  return sub_80026AFC(a1);
}

