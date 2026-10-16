// sub_800DF36C
int __fastcall sub_800DF36C(int a1)
{
  int v2; // $v1
  __int16 *v3; // $a1

  v2 = *(unsigned __int8 *)(a1 + 508);
  *(_BYTE *)(a1 + 399) = 1;
  if ( v2 != 0 )
  {
    sub_800BB2A4(a1, 4);
    v3 = (__int16 *)off_800EA364;
  }
  else
  {
    sub_800BB2A4(a1, 0);
    v3 = off_800EA34C;
  }
  return sub_800268BC(a1, (int)v3);
}

