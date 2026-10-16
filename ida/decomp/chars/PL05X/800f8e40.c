// sub_800F8E40
int __fastcall sub_800F8E40(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    if ( *(char *)(a1 + 77) == -1 )
      return sub_800C1F38(a1);
    return sub_80026A04(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 8) < 2u )
  {
    if ( *(__int16 *)(a1 + 110) >= 36 )
    {
      *(_BYTE *)(a1 + 8) = 2;
      *(_BYTE *)(a1 + 543) = 1;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = -16384;
    }
    if ( *(_BYTE *)(a1 + 598) == 0 )
      ++*(_BYTE *)(a1 + 8);
    --*(_BYTE *)(a1 + 598);
    sub_800BB648((_DWORD *)a1);
    return sub_80026A04(a1);
  }
  result = 2;
  if ( v2 == 2 )
  {
    sub_800BB648((_DWORD *)a1);
    sub_800B42F4((_DWORD *)a1);
    sub_80026A04(a1);
    result = sub_800B2738(a1);
    if ( result != 0 )
      return sub_800C33D4(a1);
  }
  return result;
}

