// sub_800F80FC
int __fastcall sub_800F80FC(int a1)
{
  int v1; // $s0
  int v2; // $a1

  v1 = a1;
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    if ( *(_BYTE *)(a1 + 529) != 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      v2 = off_800FC7A4;
    }
    else
    {
      *(_BYTE *)(a1 + 8) = 2;
      sub_800B28AC(a1);
      v2 = off_800FC7B8;
      a1 = v1;
    }
    sub_800268BC(a1, v2);
  }
  if ( *(_BYTE *)(v1 + 8) == 1 && *(char *)(v1 + 77) == -1 )
  {
    *(_BYTE *)(v1 + 8) = 2;
    sub_800B28AC(v1);
  }
  return sub_80026A04(v1);
}

