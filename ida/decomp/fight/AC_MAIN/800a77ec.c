// sub_800A77EC
int __fastcall sub_800A77EC(int a1)
{
  int v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 0 )
  {
    if ( *(_BYTE *)(a1 + 517) != 0 )
    {
      if ( *(_BYTE *)(a1 + 346) != 0 && *(_BYTE *)(a1 + 506) == 8 )
        return 1;
      if ( *(_BYTE *)(v1 + 346) != 0 )
      {
        v2 = *(unsigned __int8 *)(v1 + 506);
LABEL_5:
        result = 0;
        if ( v2 != 8 )
          return result;
        return 1;
      }
    }
    else if ( *(_BYTE *)(a1 + 346) != 0 )
    {
      v2 = *(unsigned __int8 *)(a1 + 506);
      goto LABEL_5;
    }
  }
  else if ( *(_BYTE *)(v1 + 346) != 0 )
  {
    result = 1;
    if ( *(_BYTE *)(v1 + 506) == 8 )
      return result;
  }
  return 0;
}

