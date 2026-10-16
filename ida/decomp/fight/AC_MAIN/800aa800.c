// sub_800AA800
BOOL __fastcall sub_800AA800(int a1, int a2, _BYTE *a3)
{
  BOOL result; // $v0
  int v6; // $v1
  __int16 *v7; // $a1
  int v8; // $v0

  result = false;
  if ( *(_BYTE *)(a1 + 313) == 0 )
  {
    result = false;
    if ( *(_BYTE *)(a1 + 361) == 0 )
    {
      if ( byte_80066CA2 == 0 || (result = false, ((unsigned __int8)byte_80066CA2 & (*(char *)(a1 + 310) + 1)) != 0) )
      {
        v6 = *(_DWORD *)(*(_DWORD *)(a2 + 300) + 20);
        v7 = (__int16 *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 20) + 12 * *(unsigned __int16 *)(a1 + 256));
        v8 = 12 * *(unsigned __int16 *)(a2 + 256);
        *a3 = 0;
        if ( sub_800AAA9C(a1, a2, *v7, *(_WORD *)(v6 + v8 + 10)) )
          *a3 |= 1u;
        return *a3 != 0;
      }
    }
  }
  return result;
}

