// sub_800E16E8
int __fastcall sub_800E16E8(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( v1 - 128 >= *(__int16 *)(a1 + 106) )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return sub_800E4984(a1);
  }
  if ( *(_BYTE *)(a1 + 4) == 2 && *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return sub_800E4984(a1);
  }
  if ( BYTE1(dword_80066CA8) != 0 && *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    return sub_800E4984(a1);
  }
  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 1 )
      return result;
  }
  else
  {
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      *(_WORD *)(a1 + 12) = result;
      return result;
    }
    *(_BYTE *)(a1 + 7) = 1;
  }
  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_80024104(a1, 295);
  }
  return sub_80026A04(a1);
}

