// sub_800B46A4
int __fastcall sub_800B46A4(int a1)
{
  int v2; // $s0
  int v3; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 372);
  v3 = *(_DWORD *)(a1 + 376);
  *(_WORD *)(v2 + 486) = 0;
  *(_WORD *)(v2 + 484) = 0;
  *(_WORD *)(v3 + 486) = 0;
  *(_WORD *)(v3 + 484) = 0;
  result = 0;
  if ( *(_BYTE *)(v2 + 561) == 0 )
  {
    result = 0;
    if ( *(_BYTE *)(v3 + 561) == 0 )
    {
      result = 0;
      if ( *(_BYTE *)(v2 + 513) == 0 )
      {
        if ( sub_800B4780(a1) != 0 )
        {
          if ( byte_80066C6C == 3 )
            sub_800BC8A8(v2);
          if ( *(_BYTE *)(v2 + 513) == 0 )
            *(_WORD *)(v2 + 30) = *(_WORD *)(v2 + 132);
          *(_WORD *)(v3 + 30) = *(_WORD *)(v3 + 132);
          *(_BYTE *)(v2 + 604) = 0;
          *(_BYTE *)(v3 + 604) = 0;
          *(_BYTE *)(a1 + 530) = 0;
          return 1;
        }
        else
        {
          return 0;
        }
      }
    }
  }
  return result;
}

