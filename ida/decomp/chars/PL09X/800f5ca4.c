// sub_800F5CA4
int __fastcall sub_800F5CA4(int a1)
{
  int v2; // $v1
  int v3; // $v0

  *(_WORD *)(a1 + 12) = 0;
  sub_800268BC(a1, off_800FCB5C);
  sub_800258F0(a1, 2u);
  *(_BYTE *)(a1 + 50) = 44;
  sub_80024104(a1, 299);
  if ( *(_BYTE *)(a1 + 11) != 0 )
  {
    *(_WORD *)(a1 + 238) = 47;
    *(_WORD *)(a1 + 240) = 47;
    v3 = *((_DWORD *)&loc_800F4820 + 2 * *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 110) = 71;
    *(_DWORD *)(a1 + 112) = -v3;
  }
  else
  {
    *(_WORD *)(a1 + 238) = 40;
    *(_WORD *)(a1 + 240) = 40;
    v2 = *((_DWORD *)&loc_800F4820 + 2 * *(unsigned __int8 *)(a1 + 4));
    *(_WORD *)(a1 + 110) = 79;
    *(_DWORD *)(a1 + 112) = v2;
  }
  return sub_800FA228(a1, 1, 0);
}

