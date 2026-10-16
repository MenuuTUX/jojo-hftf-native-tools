// sub_800BB30C
char *__fastcall sub_800BB30C(int a1)
{
  char *result; // $v0

  result = (char *)(unsigned __int8)byte_80066CA2;
  if ( byte_80066CA2 == 0 )
  {
    result = (char *)*(unsigned __int8 *)(a1 + 513);
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      result = (char *)*(unsigned __int8 *)(a1 + 515);
      if ( *(_BYTE *)(a1 + 515) == 0 )
      {
        result = (char *)byte_80066CC4;
        if ( byte_80066CC4 == 0 )
          return sub_800BB490(
                   a1,
                   *(_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312) + 2));
      }
    }
  }
  return result;
}

