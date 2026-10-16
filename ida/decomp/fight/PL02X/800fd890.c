// sub_800FD890
int __fastcall sub_800FD890(int a1)
{
  int result; // $v0
  int v3; // $v0

  if ( result == 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
    {
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
    }
    else
    {
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        v3 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        result = v3 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

