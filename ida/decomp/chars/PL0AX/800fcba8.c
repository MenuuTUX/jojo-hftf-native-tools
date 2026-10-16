// sub_800FCBA8
int __fastcall sub_800FCBA8(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    *(_BYTE *)(a1 + 8) = 1;
    sub_80024104(a1, 277);
    sub_800268BC(a1, (int)off_801029A0);
  }
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  return result;
}

