// sub_800E72CC
int __fastcall sub_800E72CC(int a1)
{
  int v2; // $s1
  int result; // $v0
  int v4; // $v1
  int *v5; // $a1
  char v6; // $v1
  int v7; // $v0
  char v8; // $v1
  int v9; // $v0
  int v10; // $v0
  int v11; // $v0
  int v12; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v4 = *(unsigned __int8 *)(a1 + 507);
      ++*(_BYTE *)(a1 + 8);
      if ( v4 != 2 )
        goto LABEL_7;
      if ( *(_BYTE *)(a1 + 610) != 0 )
        v5 = (int *)off_800ED518;
      else
        v5 = (int *)off_800ED510;
      return sub_800268BC(a1, (int)v5);
    case 1:
LABEL_7:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        v6 = *(_BYTE *)(a1 + 8);
        *(_BYTE *)(a1 + 611) = 0;
        *(_BYTE *)(a1 + 598) = 5;
        *(_BYTE *)(a1 + 77) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(a1 + 8) = v6 + 1;
        return sub_800E765C();
      }
      return result;
    case 2:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2E80(a1);
      sub_800BB648((_DWORD *)a1);
      sub_80026A04(a1);
      v7 = *(unsigned __int8 *)(a1 + 598);
      v8 = v7 - 1;
      result = v7 << 24;
      *(_BYTE *)(a1 + 598) = v8;
      if ( result <= 0 )
      {
        if ( byte_80066CC4 != 0 )
        {
          if ( *(_BYTE *)(a1 + 11) != 0 )
            v9 = *(_WORD *)(a1 + 472) & 0x2000;
          else
            v9 = *(_WORD *)(a1 + 472) & 0x8000;
        }
        else if ( *(_BYTE *)(a1 + 610) != 0 )
        {
          v9 = *(_WORD *)(a1 + 460) & 0x2000;
        }
        else
        {
          v9 = *(_WORD *)(a1 + 460) & 0x8000;
        }
        if ( v9 != 0 )
          goto LABEL_48;
        result = *(unsigned __int8 *)(a1 + 8) + 2;
        *(_BYTE *)(a1 + 8) = result;
      }
      return result;
    case 3:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2E80(a1);
      sub_80026A04(a1);
      sub_800BB648((_DWORD *)a1);
      if ( byte_80066CC4 != 0 )
      {
        if ( *(_BYTE *)(a1 + 11) != 0 )
        {
          v10 = *(_WORD *)(a1 + 472) & 0x8000;
LABEL_26:
          if ( v10 != 0 )
            goto LABEL_48;
          goto LABEL_34;
        }
        v11 = *(_WORD *)(a1 + 472) & 0x2000;
      }
      else
      {
        if ( *(_BYTE *)(a1 + 610) != 0 )
        {
          v10 = *(_WORD *)(a1 + 460) & 0x8000;
          goto LABEL_26;
        }
        v11 = *(_WORD *)(a1 + 460) & 0x2000;
      }
      if ( v11 != 0 )
        goto LABEL_48;
LABEL_34:
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        goto LABEL_48;
      return result;
    case 4:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( sub_800B0160(a1) )
        return sub_800C2E80(a1);
      if ( sub_800E7708(a1, 1) << 24 != 0 )
      {
        if ( *(_BYTE *)(v2 + 507) != 2 )
        {
          sub_800B4AD0(a1, 0x18u);
LABEL_48:
          result = *(unsigned __int8 *)(a1 + 8) + 1;
          *(_BYTE *)(a1 + 8) = result;
          return result;
        }
        v12 = off_800ED51C;
      }
      else
      {
        if ( *(_BYTE *)(v2 + 507) != 2 )
        {
          sub_800B4AD0(a1, 0x17u);
          goto LABEL_48;
        }
        v12 = off_800ED514;
      }
      sub_800268BC(a1, v12);
      goto LABEL_48;
    case 5:
      result = sub_800B46A4(a1);
      if ( result == 0 )
      {
        sub_80026A04(a1);
        sub_800BB648((_DWORD *)a1);
        result = -1;
        if ( *(char *)(a1 + 77) == -1 )
        {
          *(_BYTE *)(v2 + 543) = 1;
          *(_BYTE *)(a1 + 543) = 1;
          return sub_800C1F38(a1);
        }
      }
      return result;
    default:
      return result;
  }
}

