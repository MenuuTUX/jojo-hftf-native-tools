// sub_800FE920
int __fastcall sub_800FE920(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0
  __int16 v5; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 0 )
      sub_80026A04(a1);
    *(_BYTE *)(a1 + 6) = 1;
    v5 = *(_WORD *)(a1 + 114);
    *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 310);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v5;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
    if ( *(char *)(v2 + 77) == -1
      || *(_BYTE *)(v2 + 506) != 9
      || (result = 256, (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100) )
    {
      ++*(_BYTE *)(a1 + 5);
      return sub_80025A50(a1, 2u);
    }
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 7);
    *(_BYTE *)(a1 + 1) = 1;
    result = v3 + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

