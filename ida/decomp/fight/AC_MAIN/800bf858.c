// sub_800BF858
int __fastcall sub_800BF858(int a1)
{
  int v2; // $v1

  v2 = *(char *)(a1 + 311);
  if ( v2 != 13 && v2 != 21 )
  {
    sub_80024564(a1);
    sub_8002B450(4, 2);
    sub_800C7374(a1, 0);
    sub_80029714((unsigned __int8 *)a1, 0xEu, 8);
  }
  *(_WORD *)(a1 + 110) = 35;
  return sub_800BCC04(a1, 65);
}

