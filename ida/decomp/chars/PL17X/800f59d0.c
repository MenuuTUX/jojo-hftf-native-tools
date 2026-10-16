// sub_800F59D0
int __fastcall sub_800F59D0(int a1, unsigned __int8 a2)
{
  int result; // $v0
  char v4; // $v0
  __int16 v5; // $a0
  char v6; // $v1
  unsigned int v7; // $v0

  if ( a2 != 8 || (result = *(unsigned __int8 *)(a1 + 398), *(_BYTE *)(a1 + 398) == 0) )
  {
    if ( a2 != 2 || (result = 5, *(_BYTE *)(a1 + 399) == 0) )
    {
      if ( a2 != 5 || (result = *(unsigned __int8 *)(a1 + 399), *(_BYTE *)(a1 + 399) == 0) )
      {
        v4 = *(_BYTE *)(a1 + 520);
        *(_BYTE *)(a1 + 506) = 8;
        *(_WORD *)(a1 + 5) = 1;
        *(_BYTE *)(a1 + 8) = 0;
        *(_BYTE *)(a1 + 518) = a2;
        *(_BYTE *)(a1 + 519) = v4;
        if ( a2 == 8 )
        {
          v5 = *(_WORD *)(a1 + 472);
          result = 144;
          *(_BYTE *)(a1 + 396) = 0;
          if ( (v5 & 0x90) == 0x90 )
          {
            *(_BYTE *)(a1 + 396) = 1;
          }
          else
          {
            result = 160;
            if ( (v5 & 0xA0) == 0xA0 )
              *(_BYTE *)(a1 + 396) = 2;
          }
        }
        else
        {
          if ( a2 >= 9u )
          {
            if ( a2 == 9 )
            {
              if ( *(_BYTE *)(a1 + 506) == 7 )
              {
                *(_BYTE *)(a1 + 397) = 1;
                *(_BYTE *)(a1 + 598) = 10;
                sub_800BB600(a1, 0);
              }
              else
              {
                *(_BYTE *)(a1 + 397) = 0;
              }
            }
          }
          else if ( a2 == 6 )
          {
            *(_BYTE *)(a1 + 397) = (*(_WORD *)(a1 + 460) & 0x20) != 0;
          }
          v6 = *(_BYTE *)(a1 + 502);
          v7 = *(unsigned __int16 *)(a1 + 472);
          *(_BYTE *)(a1 + 543) = 0;
          result = v7 >> 12;
          *(_BYTE *)(a1 + 11) = v6;
          *(_BYTE *)(a1 + 396) = result;
        }
      }
    }
  }
  return result;
}

