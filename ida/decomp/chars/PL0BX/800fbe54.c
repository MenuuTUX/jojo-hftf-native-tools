// sub_800FBE54
int __fastcall sub_800FBE54(int a1)
{
  int result; // $v0
  int v3; // $v0
  bool v4; // dc
  __int16 v5; // $v1

  off_800FE188[*(unsigned __int8 *)(a1 + 6)]();
  result = *(char *)(a1 + 138);
  if ( *(_BYTE *)(a1 + 138) != 0 )
  {
    v3 = *(unsigned __int8 *)(a1 + 139) - 1;
    *(_BYTE *)(a1 + 139) = v3;
    v4 = v3 << 24 != 0;
    result = 4;
    if ( !v4 )
    {
      *(_BYTE *)(a1 + 139) = 4;
      result = *(unsigned __int8 *)(a1 + 138) - 1;
      v5 = *(_WORD *)(a1 + 30) + 1;
      *(_BYTE *)(a1 + 138) = result;
      *(_WORD *)(a1 + 30) = v5;
    }
  }
  return result;
}

