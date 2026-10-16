// sub_800F8BEC
int __fastcall sub_800F8BEC(int a1)
{
  if ( sub_800B9BEC(a1, (__int16 *)dword_800FF538, (_WORD *)(a1 + 730)) == 0 )
    return 0;
  sub_800F8800(a1, 4);
  sub_800F89FC(a1);
  *(_WORD *)(a1 + 616) = 0;
  return 1;
}

