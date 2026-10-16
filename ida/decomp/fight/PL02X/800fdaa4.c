// sub_800FDAA4
int __fastcall sub_800FDAA4(int a1)
{
  int v2; // $s1
  int result; // $v0
  unsigned int v4; // $v1
  bool v5; // dc
  __int16 v6; // $v1
  __int16 v7; // $v0
  int v8; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  sub_80026A04(a1);
  result = -1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  else
  {
    sub_800B428C((_DWORD *)a1);
    v4 = *(unsigned __int16 *)(a1 + 238);
    v5 = v4 >= 0x60;
    v6 = v4 + 4;
    if ( !v5 )
    {
      v7 = *(_WORD *)(a1 + 240);
      *(_WORD *)(a1 + 238) = v6;
      *(_WORD *)(a1 + 240) = v7 + 4;
    }
    v8 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v8;
    result = v8 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 6);
      *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
      return sub_800268BC(a1, off_80102338);
    }
  }
  return result;
}

