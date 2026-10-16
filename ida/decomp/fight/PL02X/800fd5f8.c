// sub_800FD5F8
int __fastcall sub_800FD5F8(int a1)
{
  int result; // $v0

  if ( result == 0 )
  {
    sub_800B428C((_DWORD *)a1);
    sub_80026A04(a1);
    result = -1;
    if ( *(char *)(a1 + 77) == -1 )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

