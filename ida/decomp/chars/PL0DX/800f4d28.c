// sub_800F4D28
int __fastcall sub_800F4D28(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  sub_800BB648((_DWORD *)a1);
  result = *(unsigned __int8 *)(a1 + 396);
  if ( *(_BYTE *)(a1 + 396) == 0 )
    return sub_800AF7EC(a1);
  return result;
}

