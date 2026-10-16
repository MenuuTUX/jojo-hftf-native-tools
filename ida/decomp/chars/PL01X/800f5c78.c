// sub_800F5C78
int __fastcall sub_800F5C78(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = sub_800B9BEC(a1, (__int16 *)dword_800FF3DC, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( (((int)*(unsigned __int8 *)(v2 + 401) >> *(_BYTE *)(a1 + 520)) & 1) == 0 )
    {
      sub_800F5EF8(a1, 5);
      return 1;
    }
  }
  return result;
}

