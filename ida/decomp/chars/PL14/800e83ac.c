// sub_800E83AC
int __fastcall sub_800E83AC(int a1)
{
  int result; // $v0
  int v2; // $v0

  result = *(unsigned __int8 *)(a1 + 6);
  if ( *(_BYTE *)(a1 + 6) == 0 )
  {
    LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    result = (__int16)result;
    if ( (__int16)result == -1 )
    {
      v2 = *(unsigned __int8 *)(a1 + 6);
      *(_BYTE *)(a1 + 1) = 1;
      result = v2 + 1;
      *(_BYTE *)(a1 + 6) = result;
    }
  }
  return result;
}

