// sub_800E0038
int __fastcall sub_800E0038(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $a0
  int result; // $v0
  int v6; // $v1

  *(_WORD *)(a1 + 12) = 0;
  sub_80024104(a1, 299);
  *(_BYTE *)(a1 + 50) = 40;
  sub_800268BC(a1, off_800E735C);
  sub_800258F0(a1, 2u);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    *(_WORD *)(a1 + 238) = 47;
    *(_WORD *)(a1 + 240) = 47;
    *(_WORD *)(a1 + 110) = 71;
    result = -*((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4));
    v6 = -*((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
    *(_DWORD *)(a1 + 112) = result;
    *(_DWORD *)(a1 + 120) = v6;
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 4);
    *(_WORD *)(a1 + 238) = 40;
    *(_WORD *)(a1 + 240) = 40;
    v3 = *((_DWORD *)&loc_800DF020 + 2 * v2);
    v4 = *((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
    *(_WORD *)(a1 + 110) = 79;
    *(_DWORD *)(a1 + 112) = v3;
    *(_DWORD *)(a1 + 120) = v4;
    return 79;
  }
  return result;
}

