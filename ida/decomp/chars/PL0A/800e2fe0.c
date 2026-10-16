// sub_800E2FE0
int __fastcall sub_800E2FE0(int a1)
{
  int v2; // $v1

  v2 = *(char *)(a1 + 77);
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  if ( v2 == 1 )
  {
    *(_BYTE *)(a1 + 77) = 0;
    sub_800C7374(a1, 64);
  }
  return sub_80026A04(a1);
}

