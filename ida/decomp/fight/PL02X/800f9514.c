// sub_800F9514
int __fastcall sub_800F9514(int a1)
{
  int v2; // $s1
  int v3; // $v1
  int *v4; // $a1
  int result; // $v0
  char v6; // $v1
  int v7; // $v1
  __int16 v8; // $v0
  int v9; // $v1
  bool v10; // dc

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_DWORD *)(a1 + 12) = 14;
    *(_DWORD *)(a1 + 264) = 0;
    sub_800BB2A4(a1, 32);
    sub_800BB30C(a1);
    v4 = (int *)off_80102244;
    return sub_800268BC(a1, (int)v4);
  }
  switch ( v3 )
  {
    case 1:
      sub_80026A04(a1);
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result == -1 )
      {
        sub_80024104(a1, 282);
        v6 = *(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 4;
        *(_WORD *)(a1 + 14) = 0;
        *(_BYTE *)(a1 + 7) = v6 + 1;
        *(_BYTE *)(v2 + 507) = 2;
        v7 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 507) = 2;
        *(_DWORD *)(a1 + 112) = 458752;
        *(_DWORD *)(a1 + 116) = -393216;
        result = 0x4000;
        *(_DWORD *)(a1 + 120) = 0x4000;
        *(_DWORD *)(a1 + 124) = 0;
        if ( v7 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -458752;
          *(_DWORD *)(a1 + 120) = -16384;
          return -16384;
        }
      }
      break;
    case 2:
      if ( sub_800B2738(a1) )
      {
        *(_WORD *)(a1 + 110) = 35;
        *(_BYTE *)(a1 + 7) = 4;
        v4 = (int *)off_801020E0;
        return sub_800268BC(a1, (int)v4);
      }
      v8 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v8;
      if ( v8 == -1 )
      {
        *(_WORD *)(a1 + 12) = 4;
        sub_800FB7E8(a1, 3, 2);
        sub_800FB7E8(a1, 3, 3);
        sub_800FB7E8(a1, 3, 4);
      }
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      result = 327680;
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        *(_DWORD *)(a1 + 112) = 327680;
        *(_DWORD *)(a1 + 120) = -16384;
        *(_DWORD *)(a1 + 116) = -65536;
        *(_DWORD *)(a1 + 124) = -32768;
        v9 = *(unsigned __int8 *)(a1 + 11);
        ++*(_BYTE *)(a1 + 7);
        if ( v9 != 0 )
        {
          *(_DWORD *)(a1 + 112) = -327680;
          *(_DWORD *)(a1 + 120) = 0x4000;
        }
        v4 = (int *)off_80102274;
        return sub_800268BC(a1, (int)v4);
      }
      break;
    case 3:
      sub_80026A04(a1);
      sub_800B428C((_DWORD *)a1);
      v10 = !sub_800B2738(a1);
      result = 35;
      if ( v10 )
        return result;
      *(_WORD *)(a1 + 110) = 35;
      *(_WORD *)(a1 + 12) = 4;
      *(_BYTE *)(a1 + 7) = 4;
      v4 = (int *)off_8010227C;
      return sub_800268BC(a1, (int)v4);
    default:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
      {
        LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = result;
        result = (__int16)result;
        if ( (__int16)result == -1 )
          return sub_800C1F38(a1);
      }
      break;
  }
  return result;
}

