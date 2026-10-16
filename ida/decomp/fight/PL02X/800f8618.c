// sub_800F8618
int __fastcall sub_800F8618(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(a1 + 514) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800FF6D4, (_WORD *)(a1 + 758)) != 0 )
      return sub_800F874C(a1, 10);
    else
      return 0;
  }
  return result;
}

