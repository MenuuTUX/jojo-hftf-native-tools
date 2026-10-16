// sub_800E00C0
int __fastcall sub_800E00C0(int a1, char a2)
{
  int v3; // $a0
  int result; // $v0
  char v5; // $a2
  char v6; // $v0

  v3 = *(_DWORD *)(a1 + 368);
  if ( a2 != 3 || (result = *(unsigned __int8 *)(a1 + 404), *(_BYTE *)(a1 + 404) == 0) )
  {
    if ( a2 != 4 || (result = 8, *(_BYTE *)(a1 + 402) == 0) )
    {
      v5 = *(_BYTE *)(a1 + 520);
      *(_BYTE *)(a1 + 506) = 8;
      *(_WORD *)(a1 + 5) = 1;
      *(_BYTE *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 518) = a2;
      *(_BYTE *)(a1 + 519) = v5;
      if ( a2 == 6 )
      {
        *(_BYTE *)(a1 + 400) = (*(_WORD *)(a1 + 460) & 0x20) != 0;
      }
      else if ( a2 == 9 )
      {
        if ( *(_BYTE *)(a1 + 509) != 0 )
        {
          if ( *(_WORD *)(a1 + 110) == 35 )
          {
            v6 = 2;
            if ( *(_BYTE *)(a1 + 508) == 0 )
            {
              if ( v5 == 0 )
              {
                *(_BYTE *)(v3 + 396) = 0;
                goto LABEL_20;
              }
              if ( v5 == 1 )
              {
                *(_BYTE *)(v3 + 396) = 1;
                *(_BYTE *)(a1 + 396) = 1;
                goto LABEL_28;
              }
              goto LABEL_23;
            }
            goto LABEL_25;
          }
          v6 = 5;
          if ( v5 != 2 )
          {
            *(_BYTE *)(v3 + 396) = 4;
            goto LABEL_27;
          }
        }
        else
        {
          if ( *(_WORD *)(a1 + 110) == 35 )
          {
            v6 = 2;
            if ( (*(_WORD *)(a1 + 460) & 0x4000) == 0 )
            {
              if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
              {
                *(_BYTE *)(v3 + 396) = 1;
                *(_BYTE *)(a1 + 396) = 1;
                goto LABEL_28;
              }
              if ( (*(_WORD *)(a1 + 460) & 0x2000) == 0 )
              {
                *(_BYTE *)(v3 + 396) = 0;
LABEL_20:
                *(_BYTE *)(a1 + 396) = 0;
                goto LABEL_28;
              }
LABEL_23:
              *(_BYTE *)(v3 + 396) = 3;
              *(_BYTE *)(a1 + 396) = 3;
              goto LABEL_28;
            }
            goto LABEL_25;
          }
          v6 = 5;
          if ( (*(_WORD *)(a1 + 460) & 0x8000) == 0 )
          {
            *(_BYTE *)(v3 + 396) = 4;
LABEL_27:
            *(_BYTE *)(a1 + 396) = 4;
LABEL_28:
            if ( *(_BYTE *)(a1 + 506) == 7 )
            {
              *(_BYTE *)(a1 + 400) = 1;
              *(_BYTE *)(a1 + 598) = 10;
              sub_800BB600(a1, 0);
            }
            else
            {
              *(_BYTE *)(a1 + 400) = 0;
            }
            goto LABEL_32;
          }
        }
LABEL_25:
        *(_BYTE *)(v3 + 396) = v6;
        *(_BYTE *)(a1 + 396) = v6;
        goto LABEL_28;
      }
LABEL_32:
      result = *(unsigned __int8 *)(a1 + 502);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(a1 + 11) = result;
    }
  }
  return result;
}

