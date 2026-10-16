// sub_800E839C
int __fastcall sub_800E839C(int a1)
{
  int result; // $v0
  int v3; // $v0
  int v4; // $v0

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
      v3 = *(unsigned __int16 *)(a1 + 12);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 12) = --v3;
      result = v3 << 16;
      if ( result == 0 )
      {
        v4 = *(unsigned __int8 *)(a1 + 6);
        *(_BYTE *)(a1 + 1) = 1;
        result = v4 + 1;
        *(_BYTE *)(a1 + 6) = result;
      }
    }
  }
  return result;
}

