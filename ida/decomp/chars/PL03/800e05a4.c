// sub_800E05A4
int __fastcall sub_800E05A4(int a1)
{
  unsigned __int8 v3; // $a1

  if ( sub_800B9BEC(a1, (__int16 *)dword_800DF0EC, (_WORD *)(a1 + 688)) == 0 )
    return 0;
  if ( byte_80066CC4 != 0 )
    v3 = 21;
  else
    v3 = 22;
  sub_800E0498(a1, v3);
  return 1;
}

