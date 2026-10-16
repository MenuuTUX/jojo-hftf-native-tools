// sub_800F9880
int __fastcall sub_800F9880(int a1)
{
  int v2; // $v1
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == -1 )
    return sub_800C1F38(a1);
  if ( v2 == 1 )
  {
    sub_800FC400(a1, 15);
    sub_80024104(a1, 291);
    result = sub_80029714((unsigned __int8 *)a1, 0xDu, 20);
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

