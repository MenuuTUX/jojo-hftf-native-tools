// sub_800E7FE0
int __fastcall sub_800E7FE0(int a1)
{
  int result; // $v0
  __int16 v3; // $v1

  if ( result == 0 )
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
    }
    else
    {
      *(_BYTE *)(a1 + 1) = 1;
      v3 = *(_WORD *)(a1 + 240) + 1;
      ++*(_WORD *)(a1 + 238);
      *(_WORD *)(a1 + 240) = v3;
      sub_800B428C((_DWORD *)a1);
      if ( *(unsigned __int16 *)(a1 + 238) >= 0x81u )
      {
        *(_WORD *)(a1 + 238) = 127;
        *(_WORD *)(a1 + 240) = 127;
      }
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        result = *(unsigned __int8 *)(a1 + 5) + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
    }
  }
  return result;
}

