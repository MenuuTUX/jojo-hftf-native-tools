// sub_800E0CE0
int __fastcall sub_800E0CE0(int a1)
{
  char v2; // $v0
  int v3; // $v1
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return sub_80026A04(a1);
  v2 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 77) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 8) = v2 + 1;
  *(_DWORD *)(a1 + 112) = dword_800E73BC;
  v3 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 120) = dword_800E73C0;
  if ( v3 == 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  sub_800C7194(a1, 0, 0);
  return sub_80026AFC(a1);
}

