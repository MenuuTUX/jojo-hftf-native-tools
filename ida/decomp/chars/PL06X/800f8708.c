// sub_800F8708
int __fastcall sub_800F8708(int a1)
{
  int result; // $v0

  result = 0;
  if ( *(_BYTE *)(*(_DWORD *)(a1 + 380) + 513) == 0 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 515) == 0 )
    {
      if ( sub_800BA158(a1, (__int16 *)dword_800FF180, (_WORD *)(a1 + 758), 1u) != 0 )
      {
        sub_800F8438(a1, 6);
        sub_800F83A8(a1);
        *(_WORD *)(a1 + 616) = 0;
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

