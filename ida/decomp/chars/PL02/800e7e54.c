// sub_800E7E54
int __fastcall sub_800E7E54(int a1)
{
  int result; // $v0
  int v3; // $s1

  v3 = *(_DWORD *)(a1 + 128);
  if ( result == 0 )
  {
    sub_80026A04(a1);
    if ( *(char *)(a1 + 77) == -1
      || *(_BYTE *)(v3 + 6) != 2
      || (result = *(unsigned __int8 *)(v3 + 517), *(_BYTE *)(v3 + 517) == 0) )
    {
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
    }
  }
  return result;
}

