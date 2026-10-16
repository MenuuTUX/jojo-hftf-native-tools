// sub_800E2D68
int __fastcall sub_800E2D68(int a1)
{
  int result; // $v0
  int v3; // $v1

  if ( sub_800B09DC(a1) != 0 )
    return sub_800B0BF4(a1);
  if ( *(char *)(a1 + 77) != -1 )
    return sub_80026A04(a1);
  v3 = *(_DWORD *)(a1 + 112);
  result = *(unsigned __int8 *)(a1 + 7) + 1;
  *(_BYTE *)(a1 + 7) = result;
  if ( v3 != 0 )
  {
    result = 4096;
    if ( v3 > 0 )
      result = -4096;
    *(_DWORD *)(a1 + 120) = result;
  }
  return result;
}

