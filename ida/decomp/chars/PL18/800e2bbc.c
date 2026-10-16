// sub_800E2BBC
int __fastcall sub_800E2BBC(int a1)
{
  int result; // $v0

  *(_BYTE *)(a1 + 538) = 1;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800C33D4(a1);
  return result;
}

