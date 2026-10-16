// sub_800F85B8
int __fastcall sub_800F85B8(int a1)
{
  int v2; // $s1
  bool v3; // dc
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = sub_800B9BEC(a1, (__int16 *)dword_800FF14C, (_WORD *)(a1 + 702)) == 0;
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *(_BYTE *)(v2 + 513) == 0 )
    {
      sub_800F8438(a1, 3);
      *(_WORD *)(a1 + 616) = 0;
      sub_800F83A8(a1);
      return 1;
    }
  }
  return result;
}

