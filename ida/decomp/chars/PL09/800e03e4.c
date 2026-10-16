// sub_800E03E4
int __fastcall sub_800E03E4(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int result; // $v0
  int v5; // $v0

  *(_WORD *)(a1 + 12) = 0;
  sub_80024104(a1, 299);
  sub_800268BC(a1, off_800E735C);
  sub_800258F0(a1, 2u);
  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 50) = 40;
  if ( v2 != 0 )
  {
    *(_WORD *)(a1 + 238) = 47;
    *(_WORD *)(a1 + 240) = 47;
    v5 = *((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 110) = 71;
    result = -v5;
    *(_DWORD *)(a1 + 112) = result;
  }
  else
  {
    *(_WORD *)(a1 + 238) = 40;
    *(_WORD *)(a1 + 240) = 40;
    v3 = *((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 110) = 79;
    *(_DWORD *)(a1 + 112) = v3;
    return 79;
  }
  return result;
}

