// sub_800F9968
int __fastcall sub_800F9968(int a1)
{
  int v1; // $a1
  int v2; // $v0
  int result; // $v0
  int v4; // $v1

  v1 = *(_DWORD *)(a1 + 380);
  v2 = *(__int16 *)(v1 + 106) - *(__int16 *)(a1 + 106);
  if ( v2 < 0 )
    v2 = *(__int16 *)(a1 + 106) - *(__int16 *)(v1 + 106);
  if ( v2 >= 99 )
  {
    v4 = *(unsigned __int8 *)(a1 + 11);
    ++*(_BYTE *)(a1 + 8);
    if ( v4 != 0 )
      result = *(unsigned __int16 *)(a1 + 106) + 104;
    else
      result = *(unsigned __int16 *)(a1 + 106) - 104;
    *(_WORD *)(v1 + 106) = result;
  }
  else if ( *(_BYTE *)(v1 + 596) != 0 )
  {
    result = *(unsigned __int16 *)(a1 + 106) - *(unsigned __int16 *)(a1 + 114);
    *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    result = *(unsigned __int16 *)(v1 + 106) + *(unsigned __int16 *)(a1 + 114);
    *(_WORD *)(v1 + 106) = result;
  }
  return result;
}

