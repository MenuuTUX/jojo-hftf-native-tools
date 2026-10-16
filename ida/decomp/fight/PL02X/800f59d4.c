// sub_800F59D4
int __fastcall sub_800F59D4(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = sub_800B9BEC(a1, (__int16 *)dword_800FF460, (_WORD *)(a1 + 758)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *(_BYTE *)(v2 + 396) == 0 )
    {
      sub_800F5B74(a1, 4);
      return 1;
    }
  }
  return result;
}

