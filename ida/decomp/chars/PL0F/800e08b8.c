// sub_800E08B8
int __fastcall sub_800E08B8(int a1)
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
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  v3 = dword_800E73AC[2 * v2 - 2];
  v4 = &dword_800E73AC[2 * *(unsigned __int8 *)(a1 + 519) - 2];
  *(_DWORD *)(a1 + 112) = v3;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = v4[1];
  if ( v5 == 0 )
  {
    v6 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v6;
  }
  sub_80024104(a1, 274);
  sub_800C7194(a1, 0, 0);
  return sub_80026AFC(a1);
}

