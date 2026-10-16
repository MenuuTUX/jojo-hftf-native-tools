// sub_800FCB1C
int __fastcall sub_800FCB1C(int a1)
{
  int v1; // $a2
  int v2; // $v1
  int v3; // $v0
  int v4; // $v1
  int v5; // $v0

  *(_WORD *)(a1 + 238) = 47;
  *(_WORD *)(a1 + 240) = 47;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 12) = 12;
  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110) + aXra_0[*(unsigned __int8 *)(a1 + 4)];
  v2 = *(unsigned __int8 *)(a1 + 11);
  v3 = *(_DWORD *)&aXra_0[4 * *(unsigned __int8 *)(a1 + 4) + 6];
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 116) = v3;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  if ( v2 != 0 )
  {
    v5 = *(_DWORD *)&aXra_0[4 * *(unsigned __int8 *)(a1 + 4) + 4];
    *(_DWORD *)(a1 + 120) = 0x8000;
    *(_DWORD *)(a1 + 112) = -v5;
  }
  else
  {
    v4 = *(_DWORD *)&aXra_0[4 * *(unsigned __int8 *)(a1 + 4) + 4];
    *(_DWORD *)(a1 + 120) = -32768;
    *(_DWORD *)(a1 + 112) = v4;
  }
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_8010239C);
}

