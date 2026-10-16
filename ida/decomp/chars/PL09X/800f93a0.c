// sub_800F93A0
int __fastcall sub_800F93A0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 7) != 1 )
      return result;
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 8) = 1;
    *(_WORD *)(a1 + 256) = 0;
    sub_800268BC(a1, (int)off_800FCAA8);
  }
  sub_80026A04(a1);
  result = 2;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 5) = 2;
    result = HIBYTE(dword_80066CC8[0]) + 1;
    ++HIBYTE(dword_80066CC8[0]);
  }
  return result;
}

