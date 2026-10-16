// sub_800E285C
int __fastcall sub_800E285C(int a1)
{
  if ( *(_BYTE *)(a1 + 78) == 1 )
  {
    sub_800BB2A4(a1, 24);
    *(_BYTE *)(a1 + 78) = 0;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800C1F38(a1);
  else
    return sub_80026A04(a1);
}

