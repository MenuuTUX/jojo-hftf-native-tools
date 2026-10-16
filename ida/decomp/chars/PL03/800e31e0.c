// sub_800E31E0
int __fastcall sub_800E31E0(int a1)
{
  int v2; // $v1
  int result; // $v0
  int v4; // $v0
  char v5; // $a1

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  if ( v2 == 1 )
  {
    v4 = *(unsigned __int8 *)(a1 + 396);
    *(_BYTE *)(a1 + 77) = 0;
    if ( v4 != 0 )
      v5 = 30;
    else
      v5 = 15;
    return sub_800BB2A4(a1, v5);
  }
  return result;
}

