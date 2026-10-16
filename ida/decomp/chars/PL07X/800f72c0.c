// sub_800F72C0
int __fastcall sub_800F72C0(int a1)
{
  int result; // $v0

  result = 0;
  if ( (*(unsigned __int8 *)(a1 + 515) | *(unsigned __int8 *)(a1 + 514)) == 0 )
  {
    if ( sub_800BA158(a1, (__int16 *)dword_800FAF24, (_WORD *)(a1 + 702), 1u) != 0 )
    {
      *(_BYTE *)(a1 + 263) = 40;
      sub_800F73CC(a1, 3);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

