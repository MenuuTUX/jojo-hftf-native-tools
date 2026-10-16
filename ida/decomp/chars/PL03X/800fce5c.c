// sub_800FCE5C
int __fastcall sub_800FCE5C(int a1, int a2)
{
  int *v2; // $v0
  int *v3; // $v1
  int v4; // $a1
  int v5; // $v0
  int v6; // $v1

  if ( *(_BYTE *)(a1 + 507) == 2 )
    v2 = dword_800FFD04;
  else
    v2 = dword_800FFCEC;
  v3 = &v2[2 * a2];
  v4 = 1;
  if ( *(_BYTE *)(a1 + 610) != 0 )
  {
    *(_DWORD *)(a1 + 112) = *(__int16 *)v3 << 8;
    v5 = *((__int16 *)v3 + 1) << 8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -256 * *(__int16 *)v3;
    v4 = 0;
    v5 = -256 * *((__int16 *)v3 + 1);
  }
  *(_DWORD *)(a1 + 120) = v5;
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    v6 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v6;
  }
  return v4;
}

