// sub_800E0588
int __fastcall sub_800E0588(int a1)
{
  int v2; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v2 = *((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  else
    v2 = -*((_DWORD *)&loc_800DF020 + 2 * *(unsigned __int8 *)(a1 + 4) + 1);
  *(_DWORD *)(a1 + 112) = v2;
  sub_80024104(a1, 300);
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 110) = 35;
  *(_WORD *)(a1 + 238) = 127;
  *(_WORD *)(a1 + 240) = 127;
  sub_800BB2A4(a1, 19);
  sub_800268BC(a1, off_800E7360);
  return sub_800258F0(a1, 2u);
}

