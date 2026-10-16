// sub_800A2BB0
int __fastcall sub_800A2BB0(int a1, int a2)
{
  if ( *(_WORD *)(a1 + 10) != 0 )
    return ((int (__fastcall *)(int, int))off_800A36B0[*(unsigned __int16 *)(a1 + 4)])(a1, a2);
  *(_WORD *)(a1 + 10) = 1;
  if ( *(_WORD *)(a1 + 10) != 1 )
    return ((int (__fastcall *)(int, int))off_800A36B0[*(unsigned __int16 *)(a1 + 4)])(a1, a2);
  sub_80027E64();
  return sub_800A2FEC(a1, a2);
}

