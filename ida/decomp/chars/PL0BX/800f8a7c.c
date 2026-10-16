// sub_800F8A7C
int __fastcall sub_800F8A7C(int a1)
{
  int result; // $v0
  int v3; // $a0
  char v4; // $a1
  int v5; // $v1

  result = 0;
  if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) == 0 )
  {
    if ( sub_800B9BEC(a1, (__int16 *)dword_800FDA80, (_WORD *)(a1 + 772)) != 0 )
    {
      if ( *(_BYTE *)(a1 + 506) == 8 && (v3 = a1, *(_BYTE *)(a1 + 518) == 14) )
      {
        *(_WORD *)(a1 + 616) = 0;
        v4 = 16;
      }
      else
      {
        v5 = *(unsigned __int8 *)(a1 + 514);
        *(_WORD *)(a1 + 616) = 1;
        if ( v5 != 0 )
        {
          *(_BYTE *)(a1 + 518) = 14;
          return 1;
        }
        v3 = a1;
        v4 = 14;
      }
      sub_800F84CC(v3, v4);
      return 1;
    }
    else
    {
      return 0;
    }
  }
  return result;
}

