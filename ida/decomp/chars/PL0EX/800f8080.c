// sub_800F8080
int __fastcall sub_800F8080(int a1)
{
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = 1;
    sub_80024104(a1, 277);
    return sub_800268BC(a1, (int)off_800FC7B0);
  }
}

