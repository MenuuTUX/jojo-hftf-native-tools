// sub_800CA09C
int __fastcall sub_800CA09C(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 4) == 0 )
  {
    if ( !sub_800BB784(*(_DWORD *)(a1 + 128)) && *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
      result = 1;
      if ( *(_BYTE *)(v2 + 22) != 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 1);
        *(_BYTE *)(a1 + 1) = 1 - v4;
        return 1 - v4;
      }
      else
      {
        *(_BYTE *)(a1 + 1) = 0;
      }
      return result;
    }
LABEL_11:
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    return result;
  }
  if ( sub_800BB784(*(_DWORD *)(a1 + 128)) )
    goto LABEL_11;
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) != 0 )
  {
    *(_WORD *)(a1 + 12) = result;
    return result;
  }
  result = *(unsigned __int8 *)(a1 + 224) - 8;
  *(_BYTE *)(a1 + 224) = result;
  *(_BYTE *)(a1 + 228) = result;
  *(_BYTE *)(a1 + 232) = result;
  if ( (unsigned __int8)result < 0x31u )
    goto LABEL_11;
  return result;
}

