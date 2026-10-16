// sub_800AA8E8
BOOL __fastcall sub_800AA8E8(int a1, int a2, _BYTE *a3)
{
  BOOL result; // $v0
  int v7; // $a3
  __int16 *v8; // $s1
  int v9; // $v0
  int v10; // $s0

  if ( *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 5) != 30
    || (result = false, BYTE1(dword_800CDD50[228 * *(char *)(a1 + 310) + 1]) == 1) )
  {
    result = false;
    if ( *(_BYTE *)(a1 + 313) == 0 )
    {
      result = false;
      if ( *(_BYTE *)(a1 + 361) == 0 )
      {
        if ( byte_80066CA2 == 0 || (result = false, ((unsigned __int8)byte_80066CA2 & (*(char *)(a1 + 310) + 1)) != 0) )
        {
          v7 = *(_DWORD *)(*(_DWORD *)(a2 + 300) + 20);
          v8 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 20) + 12 * *(unsigned __int16 *)(a1 + 256));
          v9 = 12 * *(unsigned __int16 *)(a2 + 256);
          *a3 = 0;
          v10 = v7 + v9;
          if ( sub_800AAA9C(a1, a2, *v8, *(_WORD *)(v7 + v9 + 4)) )
            *a3 |= 1u;
          if ( sub_800AAA9C(a1, a2, *v8, *(_WORD *)(v10 + 6)) )
            *a3 |= 2u;
          if ( sub_800AAA9C(a1, a2, *v8, *(_WORD *)(v10 + 8)) )
            *a3 |= 4u;
          return *a3 != 0;
        }
      }
    }
  }
  return result;
}

