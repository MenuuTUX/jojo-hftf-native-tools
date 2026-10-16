// _spu_FsetRXX
_WORD *__fastcall spu_FsetRXX(int a1, unsigned int a2, int a3)
{
  _WORD *result; // $v0

  result = (_WORD *)(2 * a1 + dword_800629E0);
  if ( a3 != 0 )
    *result = a2 >> dword_80062A08;
  else
    *result = a2;
  return result;
}

