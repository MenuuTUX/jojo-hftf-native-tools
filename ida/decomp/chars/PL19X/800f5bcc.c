// sub_800F5BCC
int __fastcall sub_800F5BCC(int a1)
{
  char v2; // $a2
  int v3; // $v1
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  int result; // $v0
  int v8; // $v1
  int v9; // $v1

  v2 = *(_BYTE *)(a1 + 7);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 275);
      *(_WORD *)(a1 + 12) = *((_WORD *)dword_800F95B4 + *(unsigned __int8 *)(a1 + 519));
      v3 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = *((_WORD *)dword_800F95BC + v3);
      sub_800BB2A4(a1, *((_BYTE *)&dword_800F95C4 + v3));
      sub_800268BC(a1, off_800F986C);
      v4 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 6);
      if ( v4 != 0 )
        *(_DWORD *)(v4 + 128) = a1;
      goto LABEL_20;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        v5 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) = v2 + 1;
        if ( v5 != 0 )
          v6 = 0x20000;
        else
          v6 = -131072;
        *(_DWORD *)(a1 + 112) = v6;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
        goto LABEL_20;
      }
      goto LABEL_17;
    case 2:
      if ( *(unsigned __int8 *)(a1 + 77) != 129 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_80024104(a1, 292);
        *(_DWORD *)(a1 + 116) = 0x80000;
        *(_DWORD *)(a1 + 112) = 0;
        *(_DWORD *)(a1 + 120) = 0;
        *(_DWORD *)(a1 + 124) = -32768;
        goto LABEL_20;
      }
LABEL_16:
      sub_800B428C((_DWORD *)a1);
LABEL_17:
      sub_80026A04(a1);
      goto LABEL_20;
    case 3:
      if ( *(int *)(a1 + 116) <= 196607 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        sub_800268BC(a1, (int)off_800F9870);
        goto LABEL_20;
      }
      goto LABEL_16;
    default:
      break;
  }
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( sub_800B2738(a1) )
    return sub_800B2744(a1);
LABEL_20:
  result = *(unsigned __int8 *)(a1 + 313);
  if ( *(_BYTE *)(a1 + 313) != 0 )
  {
    v8 = *(__int16 *)(a1 + 14);
    result = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = result;
    if ( v8 != 0 )
    {
      result <<= 16;
      if ( result == 0 )
      {
        result = *((unsigned __int16 *)dword_800F95B4 + *(unsigned __int8 *)(a1 + 519));
        v9 = *(unsigned __int16 *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v9;
        *(_WORD *)(a1 + 12) = result;
        if ( v9 << 16 != 0 )
          return sub_800BB2A4(a1, *((_BYTE *)&dword_800F95C8 + *(unsigned __int8 *)(a1 + 519)));
      }
    }
  }
  return result;
}

