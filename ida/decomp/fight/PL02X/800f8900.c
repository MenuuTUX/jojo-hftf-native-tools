// sub_800F8900
int __fastcall sub_800F8900(int a1)
{
  bool v2; // dc
  int result; // $v0

  if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
    return ((int (__fastcall *)(int))off_800FF708[*(unsigned __int8 *)(a1 + 518)])(a1);
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return ((int (__fastcall *)(int))off_800FF708[*(unsigned __int8 *)(a1 + 518)])(a1);
  v2 = sub_800B46A4(a1) != 0;
  result = -2146435072;
  if ( !v2 )
    return ((int (__fastcall *)(_DWORD))off_800FF708[*(unsigned __int8 *)(a1 + 518)])(a1);
  return result;
}

