// sub_800C4080
int __fastcall sub_800C4080(int a1)
{
  int v2; // $v0
  int v3; // $a0
  __int16 v4; // $v0
  __int16 v5; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 511) = 1;
  v2 = *(unsigned __int8 *)(a1 + 515);
  v3 = *(_DWORD *)(a1 + 368);
  if ( v2 != 0 )
  {
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 51) == 2 && *(_BYTE *)(a1 + 311) != 17 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v4 = *(_WORD *)(a1 + 106) + 4;
      else
        v4 = *(_WORD *)(a1 + 106) - 4;
      *(_WORD *)(a1 + 106) = v4;
      if ( *(_WORD *)(a1 + 592) == 0 )
      {
        if ( *(_BYTE *)(a1 + 313) != 0 )
        {
          if ( sub_800C36F4(a1) )
            return sub_800C3EF8(a1);
        }
        else if ( (*(_BYTE *)(a1 + 318) & 1) == 0 && sub_800C36F4(a1) )
        {
          return sub_800C3EF8(a1);
        }
      }
LABEL_23:
      (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 40))(a1);
      return sub_80026A04(a1);
    }
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v5 = *(_WORD *)(a1 + 106) + 1;
    else
      v5 = *(_WORD *)(a1 + 106) - 1;
    *(_WORD *)(a1 + 106) = v5;
    if ( (*(_WORD *)(a1 + 470) & 0x40) != 0 )
    {
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)a1 = 0;
      *(_BYTE *)(v3 + 517) = 0;
      *(_BYTE *)(a1 + 517) = 0;
      *(_BYTE *)(v3 + 515) = 0;
      result = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(a1 + 515) = 0;
      *(_BYTE *)(a1 + 325) = 0;
      *(_BYTE *)(result + 32) = 0;
      return result;
    }
    if ( *(_WORD *)(a1 + 592) != 0 || *(_BYTE *)(a1 + 313) == 0 && (*(_BYTE *)(a1 + 318) & 1) != 0 )
      goto LABEL_23;
    result = sub_800C53C0(a1);
    if ( result == 0 )
      goto LABEL_23;
  }
  else
  {
    if ( *(_BYTE *)(a1 + 518) == 3 && sub_800C3A3C(a1) )
      return sub_800C3EF8(a1);
    return (*(int (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 40))(a1);
  }
  return result;
}

