// _spu_FsetRXXa
unsigned int __fastcall spu_FsetRXXa(int a1, unsigned int a2)
{
  unsigned int result; // $v0

  if ( dword_80062A04 != 0 )
  {
    if ( dword_80062A0C == 0 )
      _break(7u, 0);
    if ( a2 % dword_80062A0C != 0 )
      a2 = (a2 + dword_80062A0C) & ~dword_80062A10;
  }
  if ( a1 == -2 )
    return a2;
  result = a2;
  if ( a1 == -1 )
    return (unsigned __int16)(a2 >> dword_80062A08);
  *(_WORD *)(2 * a1 + dword_800629E0) = a2 >> dword_80062A08;
  return result;
}

