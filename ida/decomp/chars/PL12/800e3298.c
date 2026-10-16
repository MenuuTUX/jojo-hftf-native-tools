// sub_800E3298
int __fastcall sub_800E3298(int a1)
{
  int result; // $v0
  bool v3; // dc

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    v3 = sub_800BA430(a1, (__int16 *)dword_800EA9D4, (_WORD *)(a1 + 800)) == 0;
    result = 0;
    if ( !v3 )
    {
      if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 )
      {
        *(_WORD *)(a1 + 616) = 0;
        *(_BYTE *)(a1 + 518) = 14;
        sub_800E331C(a1, 14);
        return 1;
      }
      else
      {
        return 0;
      }
    }
  }
  return result;
}

