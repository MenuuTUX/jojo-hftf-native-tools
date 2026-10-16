// sub_800F5EB4
int __fastcall sub_800F5EB4(int a1, unsigned __int8 a2)
{
  int result; // $v0
  char v4; // $v1
  char v5; // $v1
  unsigned int v6; // $v0

  if ( a2 != 3 || (result = *(unsigned __int8 *)(a1 + 398), *(_BYTE *)(a1 + 398) == 0) )
  {
    if ( a2 != 4 || (result = 2, *(_BYTE *)(a1 + 400) == 0) )
    {
      if ( a2 != 2 || (result = 5, *(_BYTE *)(a1 + 402) == 0) )
      {
        if ( a2 != 5 || (result = *(unsigned __int8 *)(a1 + 402), *(_BYTE *)(a1 + 402) == 0) )
        {
          v4 = *(_BYTE *)(a1 + 520);
          *(_BYTE *)(a1 + 506) = 8;
          *(_BYTE *)(a1 + 5) = 1;
          *(_BYTE *)(a1 + 6) = 0;
          *(_BYTE *)(a1 + 8) = 0;
          *(_BYTE *)(a1 + 518) = a2;
          *(_BYTE *)(a1 + 519) = v4;
          if ( a2 != 9 )
          {
            if ( a2 < 0xAu )
            {
              if ( a2 == 6 )
                *(_BYTE *)(a1 + 397) = (*(_WORD *)(a1 + 460) & 0x20) != 0;
              goto LABEL_18;
            }
            if ( a2 != 11 )
            {
LABEL_18:
              v5 = *(_BYTE *)(a1 + 502);
              v6 = *(unsigned __int16 *)(a1 + 472);
              *(_BYTE *)(a1 + 543) = 0;
              result = v6 >> 12;
              *(_BYTE *)(a1 + 11) = v5;
              *(_BYTE *)(a1 + 396) = result;
              return result;
            }
          }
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
          goto LABEL_18;
        }
      }
    }
  }
  return result;
}

