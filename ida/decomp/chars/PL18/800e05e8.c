// sub_800E05E8
int __fastcall sub_800E05E8(int a1)
{
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      sub_800AF7EC(a1);
    return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, off_800E4DB8);
  }
}

