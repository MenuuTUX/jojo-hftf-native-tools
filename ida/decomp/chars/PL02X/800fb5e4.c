// sub_800FB5E4
int __fastcall sub_800FB5E4(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0
  int v5; // $v0
  char v6; // $v0
  int v7; // $v0

  if ( *(_BYTE *)(a1 + 529) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 8);
    v3 = v2 != 0;
    v4 = v2 + 1;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 8) = v4;
      *(_WORD *)(a1 + 12) = 120;
      sub_800268BC(a1, (int)off_801020FC);
    }
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800FB7E8(a1, 6, 0);
      }
LABEL_10:
      v7 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v7;
      if ( v7 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B28AC(a1);
      }
    }
  }
  else
  {
    v5 = *(unsigned __int8 *)(a1 + 8);
    v3 = v5 != 0;
    v6 = v5 + 1;
    if ( !v3 )
    {
      *(_BYTE *)(a1 + 8) = v6;
      *(_WORD *)(a1 + 12) = 120;
      sub_800268BC(a1, off_801023D4);
    }
    if ( *(_BYTE *)(a1 + 8) == 1 )
      goto LABEL_10;
  }
  return sub_80026A04(a1);
}

