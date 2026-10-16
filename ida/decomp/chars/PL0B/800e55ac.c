// sub_800E55AC
int __fastcall sub_800E55AC(int a1)
{
  int result; // $v0
  bool v3; // dc

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800C36F4(a1) )
    return sub_800C428C(a1);
  v3 = !sub_800C2DB4(a1);
  result = -1;
  if ( !v3 )
    return sub_800C2DE0(a1);
  if ( *(char *)(a1 + 77) != -1 )
  {
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800C33D4(a1);
  }
  return result;
}

