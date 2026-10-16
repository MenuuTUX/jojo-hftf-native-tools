// sub_800E0C0C
char *__fastcall sub_800E0C0C(int a1)
{
  char v1; // $v0
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1

  if ( *(_BYTE *)(a1 + 77) == 0 )
    return (char *)sub_80026A04(a1);
  v1 = *(_BYTE *)(a1 + 8);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 77) = 0;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  *(_DWORD *)(a1 + 116) = dword_800E73DC;
  *(_DWORD *)(a1 + 124) = dword_800E73E0;
  if ( v2 != 0 )
  {
    *(_DWORD *)(a1 + 112) = dword_800E73D4;
    v3 = dword_800E73D8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -dword_800E73D4;
    v3 = -dword_800E73D8;
  }
  *(_DWORD *)(a1 + 120) = v3;
  if ( *(_BYTE *)(a1 + 402) != 0 )
  {
    v4 = -*(_DWORD *)(a1 + 120);
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
    *(_DWORD *)(a1 + 120) = v4;
  }
  return sub_80024104(a1, 275);
}

