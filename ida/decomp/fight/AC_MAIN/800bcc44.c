// sub_800BCC44
int __fastcall sub_800BCC44(int a1)
{
  int result; // $v0
  __int16 v2; // $v0

  result = 30;
  if ( *(_BYTE *)(a1 + 7) != 30 )
  {
    result = *(unsigned __int8 *)(a1 + 513);
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      v2 = *(_WORD *)(a1 + 14) + 1;
      *(_WORD *)(a1 + 14) = v2;
      if ( (v2 & 1) != 0 )
        LOBYTE(result) = *((_BYTE *)dword_800CBD50 + 2 * *(unsigned __int8 *)(a1 + 331) + 1);
      else
        LOBYTE(result) = *((_BYTE *)dword_800CBD50 + 2 * *(unsigned __int8 *)(a1 + 331));
      result = (char)result;
      *(_WORD *)(a1 + 30) = *(_WORD *)(a1 + 132) + (char)result;
    }
  }
  return result;
}

