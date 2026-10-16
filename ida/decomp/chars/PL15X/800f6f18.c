// sub_800F6F18
int __fastcall sub_800F6F18(int a1)
{
  int *v2; // $a1
  __int16 v3; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( *(_BYTE *)(a1 + 529) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_WORD *)(a1 + 12) = 240;
      sub_80024104(a1, 270);
      v2 = (int *)off_800F7554;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_WORD *)(a1 + 12) = 1;
      sub_800B28AC(a1);
      v2 = (int *)off_800F755C;
    }
    sub_800268BC(a1, (int)v2);
  }
  if ( *(_BYTE *)(a1 + 8) == 1 && *(char *)(a1 + 77) == -1 )
  {
    v3 = *(_WORD *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v3;
    if ( v3 == -1 )
    {
      ++*(_BYTE *)(a1 + 8);
      sub_800B28AC(a1);
    }
  }
  return sub_80026A04(a1);
}

