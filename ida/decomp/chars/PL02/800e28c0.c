// sub_800E28C0
int __fastcall sub_800E28C0(int a1)
{
  if ( *(_BYTE *)(a1 + 78) == 1 )
  {
    sub_800BB2A4(a1, 65);
    *(_BYTE *)(a1 + 78) = 0;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  else
    return sub_80026A04(a1);
}

