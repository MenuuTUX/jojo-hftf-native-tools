// sub_800E2A1C
int __fastcall sub_800E2A1C(int a1)
{
  int v2; // $s1
  int result; // $v0
  bool v4; // dc

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 7) == 6 || sub_800B46A4(a1) == 0 )
  {
    v4 = sub_800B46A4(a1) != 0;
    result = -2146500608;
    if ( !v4 )
      return ((int (__fastcall *)(int))off_800E9EB4[*(unsigned __int8 *)(a1 + 519)])(a1);
  }
  else
  {
    result = 1;
    if ( *(_BYTE *)(a1 + 507) == 2 )
    {
      *(_BYTE *)(v2 + 507) = 1;
      *(_BYTE *)(a1 + 507) = 1;
    }
  }
  return result;
}

