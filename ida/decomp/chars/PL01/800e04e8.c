// sub_800E04E8
int __fastcall sub_800E04E8(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = sub_800B9BEC(a1, (__int16 *)dword_800E9BEC, (_WORD *)(a1 + 716)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( (((int)*(unsigned __int8 *)(v2 + 401) >> *(_BYTE *)(a1 + 520)) & 1) == 0 )
    {
      sub_800E06F8(a1, 6);
      return 1;
    }
  }
  return result;
}

