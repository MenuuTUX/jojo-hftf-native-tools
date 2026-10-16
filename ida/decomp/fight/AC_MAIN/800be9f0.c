// sub_800BE9F0
int __fastcall sub_800BE9F0(int a1)
{
  int v2; // $v0
  bool v3; // dc
  char v4; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = v2 != 0;
  v4 = v2 + 1;
  if ( v3 )
  {
    if ( sub_800BF1E0(a1, *(_BYTE *)(a1 + 328)) != 0 )
      return sub_800AF7EC(a1);
    else
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = v4;
    return sub_800BCC04(a1, 10);
  }
}

