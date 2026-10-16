// sub_800C6AE0
int __fastcall sub_800C6AE0(int a1)
{
  char v1; // $v0
  int v2; // $a2
  int v3; // $v0
  int v4; // $a1
  int v5; // $v0
  __int16 v6; // $v0
  char v7; // $v1
  char v8; // $v1
  char v9; // $v0
  int result; // $v0

  if ( (unsigned __int8)byte_800D08EB >= 2u && (unsigned __int8)byte_800D08EB != *(char *)(a1 + 37) )
    *(_BYTE *)(a1 + 34) = 90;
  if ( (unsigned __int8)byte_800D08A7 >= 2u && (unsigned __int8)byte_800D08A7 != *(char *)(a1 + 38) )
    *(_BYTE *)(a1 + 35) = 90;
  if ( (*(_BYTE *)(a1 + 4) & 0x80) == 0 )
  {
    if ( (unsigned __int8)byte_800D08EB >= 2u && (v1 = 0x80, *(_BYTE *)(a1 + 34) != 0)
      || (*(_BYTE *)(a1 + 4) & 0x80) == 0
      && (unsigned __int8)byte_800D08A7 >= 2u
      && (v1 = -127, *(_BYTE *)(a1 + 35) != 0) )
    {
      *(_BYTE *)(a1 + 4) = v1;
      *(_BYTE *)(a1 + 3) = 1;
      *(_BYTE *)(a1 + 39) = 0;
    }
  }
  v2 = (*(_BYTE *)(a1 + 4) ^ 1) & 1;
  v3 = HIBYTE(dword_800D0880[17 * v2 + 9]);
  if ( *(char *)(a1 + 39) < v3 )
    *(_BYTE *)(a1 + 39) = v3;
  v4 = *(unsigned __int8 *)(a1 + 3);
  switch ( v4 )
  {
    case 1:
      v5 = *(_BYTE *)(a1 + 4) & 1;
      ++*(_BYTE *)(a1 + 3);
      if ( v5 != 0 )
        v6 = 384;
      else
        v6 = -64;
      *(_WORD *)(a1 + 18) = v6;
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 22) = 160;
      break;
    case 2:
      if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
      {
        if ( *(_BYTE *)(a1 + 35) != 0 )
          goto LABEL_27;
      }
      else if ( *(_BYTE *)(a1 + 34) != 0 )
      {
LABEL_27:
        if ( HIBYTE(dword_800D0880[17 * v2 + 9]) == 0 )
          *(_BYTE *)(a1 + 4) &= ~0x80u;
        if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
        {
          if ( (unsigned __int8)byte_800D08A7 < 2u || (unsigned __int8)byte_800D08A7 == *(char *)(a1 + 38) )
          {
LABEL_36:
            if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
            {
LABEL_42:
              if ( *(__int16 *)(a1 + 18) < 273 )
              {
                if ( *(_BYTE *)(a1 + 36) != 0 )
                {
                  v8 = *(_BYTE *)(a1 + 36) - 1;
                  *(_WORD *)(a1 + 18) = *((char *)dword_800CBF6C + *(char *)(a1 + 36)) + 272;
                  *(_BYTE *)(a1 + 36) = v8;
                }
              }
              else
              {
                *(_DWORD *)(a1 + 16) -= 0x80000;
              }
              break;
            }
LABEL_37:
            if ( *(__int16 *)(a1 + 18) >= 8 )
            {
              if ( *(_BYTE *)(a1 + 36) != 0 )
              {
                v7 = *(_BYTE *)(a1 + 36) - 1;
                *(_WORD *)(a1 + 18) = *((char *)dword_800CBF6C + *(char *)(a1 + 36)) + 8;
                *(_BYTE *)(a1 + 36) = v7;
              }
            }
            else
            {
              *(_DWORD *)(a1 + 16) += 0x80000;
            }
            if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
              goto LABEL_49;
            goto LABEL_42;
          }
        }
        else if ( (unsigned __int8)byte_800D08EB < 2u || (unsigned __int8)byte_800D08EB == *(char *)(a1 + 37) )
        {
          goto LABEL_37;
        }
        *(_BYTE *)(a1 + 36) = 6;
        goto LABEL_36;
      }
      ++*(_BYTE *)(a1 + 3);
      goto LABEL_27;
    case 3:
      v9 = *(_BYTE *)(a1 + 4);
      *(_BYTE *)(a1 + 3) = 0;
      *(_BYTE *)(a1 + 1) = 0;
      *(_BYTE *)(a1 + 39) = 0;
      *(_BYTE *)(a1 + 4) = v9 & 0x7F;
      break;
    default:
      break;
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
  {
LABEL_53:
    if ( *(_BYTE *)(a1 + 35) != 0 && *(_BYTE *)(a1 + 3) != 0 )
      --*(_BYTE *)(a1 + 35);
    goto LABEL_56;
  }
LABEL_49:
  if ( *(_BYTE *)(a1 + 34) != 0 && *(_BYTE *)(a1 + 3) != 0 )
    --*(_BYTE *)(a1 + 34);
  if ( (*(_BYTE *)(a1 + 4) & 1) != 0 )
    goto LABEL_53;
LABEL_56:
  *(_BYTE *)(a1 + 37) = byte_800D08EB;
  result = (unsigned __int8)byte_800D08A7;
  *(_BYTE *)(a1 + 38) = byte_800D08A7;
  return result;
}

