// sub_800F5CDC
int __fastcall sub_800F5CDC(int a1)
{
  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 295);
    sub_800268BC(a1, off_800FA5A8);
  }
  if ( *(char *)(a1 + 77) == -1 )
    sub_800AF7EC(a1);
  return sub_80026A04(a1);
}

