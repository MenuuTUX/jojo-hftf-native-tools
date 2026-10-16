// sub_800B4588
void __fastcall sub_800B4588(int a1)
{
  int v1; // $a2
  int v2; // $v0
  __int16 v3; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 612) = 0;
  v2 = *(unsigned __int8 *)(a1 + 513);
  *(_BYTE *)(a1 + 612) = 0;
  if ( v2 != 0 )
  {
    sub_800B4648(a1);
    return;
  }
  if ( *(_WORD *)(a1 + 632) == 0 )
  {
    if ( (*(_WORD *)(a1 + 470) & 0x4000) != 0 )
    {
      ++*(_WORD *)(a1 + 632);
      *(_WORD *)(a1 + 634) = 12;
    }
    return;
  }
  v3 = *(_WORD *)(a1 + 634);
  *(_WORD *)(a1 + 634) = v3 - 1;
  if ( (v3 & 0x80) != 0 )
  {
LABEL_10:
    *(_WORD *)(a1 + 632) = 0;
    return;
  }
  if ( (*(_WORD *)(a1 + 470) & 0x1000) != 0 && *(_WORD *)(a1 + 110) == 35 )
  {
    *(_BYTE *)(v1 + 612) = 1;
    *(_BYTE *)(a1 + 612) = 1;
    goto LABEL_10;
  }
}

