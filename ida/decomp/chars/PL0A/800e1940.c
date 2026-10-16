// sub_800E1940
int __fastcall sub_800E1940(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      v3 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v3;
      if ( v3 == -1 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800B28AC(a1);
      }
    }
  }
  else
  {
    v2 = *(unsigned __int8 *)(a1 + 529);
    ++*(_BYTE *)(a1 + 8);
    *(_WORD *)(a1 + 12) = 120;
    if ( v2 != 0 )
    {
      sub_800268BC(a1, (int)off_800EA2E0);
      sub_80024104(a1, 269);
    }
    else
    {
      sub_800268BC(a1, off_800EA2EC);
    }
  }
  return sub_80026A04(a1);
}

