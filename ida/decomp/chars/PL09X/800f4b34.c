// sub_800F4B34
int __fastcall sub_800F4B34(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( !v3 )
  {
    *(_BYTE *)(a1 + 8) = v4;
    sub_800B28AC(a1);
  }
  return sub_80026A04(a1);
}

