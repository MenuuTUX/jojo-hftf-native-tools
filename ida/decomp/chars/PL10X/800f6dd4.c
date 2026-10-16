// sub_800F6DD4
int __fastcall sub_800F6DD4(int a1)
{
  int result; // $v0
  int v3; // $a2
  char v4; // $v1
  int v5; // $v1
  int *v6; // $a1
  char v7; // $a2
  unsigned __int8 v8; // $a0
  int v9; // $a0
  char v10; // $v0
  char v11; // $v0
  unsigned __int8 v12; // $a0
  int v13; // $a0
  char v14; // $v0
  int v15; // $v1
  int v16; // $v1
  char v17; // $v0

  if ( *(_BYTE *)(a1 + 397) == 1 && *(_BYTE *)(a1 + 598) != 0 )
  {
    --*(_BYTE *)(a1 + 598);
    sub_800BB648((_DWORD *)a1);
  }
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_BYTE *)(a1 + 509) != 0 )
      {
        if ( *(_BYTE *)(a1 + 518) == 9 )
        {
          if ( *(_BYTE *)(a1 + 519) != 0 )
          {
            v3 = 0;
            if ( *(_BYTE *)(a1 + 519) == 1 )
            {
              v3 = 1;
              v4 = 3;
              if ( *(_BYTE *)(a1 + 11) == 0 )
                v4 = 9;
LABEL_29:
              *(_BYTE *)(a1 + 396) = v4;
              goto LABEL_30;
            }
          }
          else
          {
            v3 = 0;
          }
        }
        else
        {
          if ( *(_BYTE *)(a1 + 519) == 0 )
          {
            v3 = 4;
            v4 = 8;
            if ( *(_BYTE *)(a1 + 11) == 0 )
              v4 = 2;
            goto LABEL_29;
          }
          v3 = 0;
          if ( *(_BYTE *)(a1 + 519) == 1 )
          {
            v3 = 3;
            v4 = 9;
            if ( *(_BYTE *)(a1 + 11) == 0 )
              v4 = 3;
            goto LABEL_29;
          }
        }
        v4 = 2;
        if ( *(_BYTE *)(a1 + 11) == 0 )
          v4 = 8;
        goto LABEL_29;
      }
      switch ( *(_BYTE *)(a1 + 396) )
      {
        case 1:
        case 4:
          v3 = 2;
          break;
        case 2:
          v3 = 4 * (*(_BYTE *)(a1 + 11) == 0);
          break;
        case 3:
        case 6:
          v3 = 1;
          if ( *(_BYTE *)(a1 + 11) == 0 )
            v3 = 3;
          break;
        case 8:
          v3 = 4 * (*(_BYTE *)(a1 + 11) != 0);
          break;
        case 9:
        case 0xC:
          v3 = 3;
          if ( *(_BYTE *)(a1 + 11) == 0 )
            v3 = 1;
          break;
        default:
          v3 = 0;
          break;
      }
LABEL_30:
      v5 = *(__int16 *)(a1 + 110);
      *(_BYTE *)(a1 + 4) = v3;
      if ( v5 == 35 )
      {
        ++*(_BYTE *)(a1 + 8);
        v6 = *((int **)&off_800FD140 + v3 + 10);
      }
      else
      {
        *(_BYTE *)(a1 + 8) = 16;
        v6 = (int *)off_800FD284;
      }
      return sub_800268BC(a1, (int)v6);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 292);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        v7 = 9;
        if ( *(_BYTE *)(a1 + 509) != 0 && *(_BYTE *)(a1 + 518) != 9 && *(_BYTE *)(a1 + 519) == 2 )
          v7 = 12;
        v8 = *(_BYTE *)(a1 + 310) + 2;
        ++*(_BYTE *)(a1 + 403);
        v9 = sub_80025548(v8, 0, v7);
        if ( v9 != 0 )
        {
          v10 = *(_BYTE *)(a1 + 403);
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = v10;
          if ( *(_BYTE *)(a1 + 509) != 0 )
          {
            if ( *(_BYTE *)(a1 + 518) == 9 )
              v11 = *(_BYTE *)(a1 + 519);
            else
              v11 = *(_BYTE *)(a1 + 519) + 3;
            *(_BYTE *)(v9 + 140) = v11;
          }
        }
      }
      return sub_80026A04(a1);
    case 2:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      goto LABEL_62;
    case 3:
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_800268BC(a1, *((_DWORD *)&off_800FD140 + *(unsigned __int8 *)(a1 + 4) + 15));
      }
      return sub_80026A04(a1);
    case 4:
    case 0x14:
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    case 0x10:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 292);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        v12 = *(_BYTE *)(a1 + 310) + 2;
        ++*(_BYTE *)(a1 + 403);
        v13 = sub_80025548(v12, 0, 9);
        if ( v13 != 0 )
        {
          v14 = *(_BYTE *)(a1 + 403);
          *(_DWORD *)(v13 + 128) = a1;
          *(_BYTE *)(v13 + 4) = v14;
          if ( *(_BYTE *)(a1 + 509) != 0 )
            *(_BYTE *)(v13 + 140) = *(_BYTE *)(a1 + 519) + 5;
        }
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v15 = -393216;
        else
          v15 = 393216;
        *(_DWORD *)(a1 + 104) += v15;
        v16 = 0x20000;
        if ( *(_BYTE *)(a1 + 11) != 0 )
          v16 = -131072;
        *(_DWORD *)(a1 + 112) = v16;
        *(_DWORD *)(a1 + 116) = 0;
      }
      return sub_80026A04(a1);
    case 0x11:
      if ( *(_BYTE *)(a1 + 77) != 0 )
        ++*(_BYTE *)(a1 + 8);
      if ( *(_BYTE *)(a1 + 543) != 0 )
LABEL_62:
        ++*(_BYTE *)(a1 + 8);
      return sub_80026A04(a1);
    case 0x12:
      result = *(unsigned __int8 *)(a1 + 543);
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 0x13:
      sub_800B428C((_DWORD *)a1);
      if ( !sub_800B2738(a1) )
        return sub_80026A04(a1);
      v17 = *(_BYTE *)(a1 + 8);
      *(_WORD *)(a1 + 110) = 35;
      *(_BYTE *)(a1 + 8) = v17 + 1;
      return sub_800B4AD0(a1, 0x10u);
    default:
      return result;
  }
}

