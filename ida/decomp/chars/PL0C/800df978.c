// sub_800DF978
int __fastcall sub_800DF978(int a1)
{
  int v2; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  sub_800BB708(a1);
  result = 9;
  if ( *(_BYTE *)(v2 + 506) != 9 )
    return sub_800AF7EC(a1);
  return result;
}

