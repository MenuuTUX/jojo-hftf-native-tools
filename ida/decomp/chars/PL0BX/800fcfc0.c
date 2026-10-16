// sub_800FCFC0
int __fastcall sub_800FCFC0(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( *(_BYTE *)(v2 + 517) != 0
    && *(_BYTE *)(v2 + 506) == 8
    && *(_BYTE *)(v2 + 6) == 0
    && *(unsigned __int8 *)(v2 + 7) < 3u )
  {
    if ( *(_BYTE *)(v2 + 325) == 0 && !sub_800BB784(v2) )
      sub_80026A04(a1);
    result = *(char *)(a1 + 77);
    if ( *(_BYTE *)(a1 + 77) != 0 )
      goto LABEL_11;
    if ( sub_800BB784(v2) )
    {
      result = 1;
      if ( byte_80066CA2 != 0 )
      {
LABEL_11:
        *(_BYTE *)(a1 + 1) = 0;
        return result;
      }
    }
    else
    {
      result = 1;
    }
    *(_BYTE *)(a1 + 1) = 1;
  }
  else
  {
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
  }
  return result;
}

