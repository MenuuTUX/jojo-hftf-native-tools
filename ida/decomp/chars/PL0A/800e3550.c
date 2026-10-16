// sub_800E3550
int __fastcall sub_800E3550(int a1, char a2)
{
  char v4; // $v0
  _BYTE *v5; // $s1
  char v6; // $v1
  int result; // $v0

  v4 = *(_BYTE *)(a1 + 520);
  v5 = *(_BYTE **)(a1 + 368);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 518) = a2;
  *(_BYTE *)(a1 + 519) = v4;
  sub_800E7730(a1);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v5[506] = 8;
  v5[5] = 1;
  v5[6] = 0;
  v5[8] = 0;
  v5[7] = 0;
  v6 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 11) = v6;
  v5[502] = v6;
  v5[11] = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(a1 + 543) = 0;
  switch ( a2 )
  {
    case 5:
      *(_BYTE *)(a1 + 263) = 40;
      v5[543] = 7;
      v5[518] = 0;
      return 7;
    case 1:
      v5[543] = 7;
      v5[518] = 1;
      return 7;
    case 9:
      *(_BYTE *)(a1 + 263) = 40;
      v5[543] = 7;
      v5[518] = 3;
      return 3;
    default:
      result = 7;
      if ( a2 == 3 )
      {
        v5[518] = 5;
      }
      else
      {
        result = 10;
        if ( a2 == 7 )
        {
          *(_BYTE *)(a1 + 263) = 40;
          v5[518] = 6;
          v5[543] = 0;
          v5[8] = 1;
          return 6;
        }
        else if ( a2 == 10 )
        {
          v5[518] = 9;
          v5[543] = 0;
        }
      }
      break;
  }
  return result;
}

