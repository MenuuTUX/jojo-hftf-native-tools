// sub_800F67D0
int __fastcall sub_800F67D0(int a1)
{
  __int16 v2; // $a0
  __int16 v3; // $v0
  int v4; // $v0
  __int16 v5; // $v0
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(_WORD *)(a1 + 12);
  *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
  v3 = v2 - 1;
  if ( *(_WORD *)(a1 + 12) != 8 )
  {
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 == -1 )
    {
      v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 3);
      if ( v4 != 0 )
      {
        *(_DWORD *)(v4 + 128) = a1;
        *(_BYTE *)(v4 + 4) = *(_BYTE *)(a1 + 14);
        *(_BYTE *)(v4 + 8) = *(_BYTE *)(a1 + 8);
      }
      v5 = *(_WORD *)(a1 + 14);
      *(_WORD *)(a1 + 12) = 2;
      *(_WORD *)(a1 + 14) = v5 + 1;
    }
  }
  result = 2;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 263) = 2;
    sub_800268BC(a1, (int)off_800FFAA4);
    result = *(unsigned __int8 *)(a1 + 7) + 1;
    *(_BYTE *)(a1 + 7) = result;
  }
  return result;
}

