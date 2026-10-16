// sub_800F89AC
int __fastcall sub_800F89AC(int a1)
{
  int v1; // $v0
  bool v2; // dc
  char v3; // $v0
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 7);
  v2 = v1 != 0;
  v3 = v1 + 1;
  if ( v2 )
  {
    result = 8;
    if ( *(_BYTE *)(*(_DWORD *)(a1 + 368) + 506) != 8 )
      return sub_800C1F38(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 7) = v3;
    return sub_800B4AD0(a1, 0);
  }
  return result;
}

