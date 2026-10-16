// sub_800F9594
int __fastcall sub_800F9594(int a1)
{
  int v2; // $v0
  int v3; // $a0

  if ( *(_BYTE *)(a1 + 529) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 12) = 120;
      sub_80024104(a1, 269);
      sub_800268BC(a1, off_800FE31C);
    }
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      v2 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v2;
      v3 = a1;
      if ( v2 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 8);
LABEL_12:
        sub_800B28AC(v3);
      }
    }
  }
  else
  {
    if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_80024104(a1, 269);
      sub_800268BC(a1, (int)off_800FE328);
    }
    if ( *(_BYTE *)(a1 + 8) == 1 && *(char *)(a1 + 77) == -1 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      v3 = a1;
      goto LABEL_12;
    }
  }
  return sub_80026A04(a1);
}

