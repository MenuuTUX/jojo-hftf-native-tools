// sub_800F8DC8
int __fastcall sub_800F8DC8(int a1)
{
  char v2; // $a2
  int v3; // $a0
  int v4; // $a1
  int v5; // $v1
  int v6; // $a1
  int v7; // $v1
  int v8; // $v0
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1
  int *v12; // $v0
  int v13; // $v1
  int v14; // $v0
  int v15; // $v1
  int v16; // $v1
  int result; // $v0
  bool v18; // dc

  v2 = *(_BYTE *)(a1 + 7);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 380);
  switch ( v2 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = v2 + 1;
      sub_800FB4D0(a1, v4);
      sub_80024104(a1, 279);
      v5 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = *((char *)&dword_800FD5AC + v5);
      sub_800BB2A4(a1, *((_BYTE *)&dword_800FD5A8 + v5));
      sub_800BB30C(a1);
      v6 = *((_DWORD *)&off_80101354 + *((char *)&dword_800FD5B0 + *(unsigned __int8 *)(a1 + 519)));
      return sub_800268BC(a1, v6);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        *(_BYTE *)(v3 + 543) = 1;
        v7 = *(unsigned __int8 *)(a1 + 519);
        *(_DWORD *)(a1 + 112) = dword_800FD380[3 * v7];
        v8 = dword_800FD380[3 * v7 + 1];
        v9 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v8;
        if ( v9 != 0 )
        {
          v10 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v10;
        }
      }
      return sub_80026A04(a1);
    case 2:
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) < 0 || sub_800FB4F4(a1, v4, 80, 1) != 0 )
      {
        v11 = *(unsigned __int8 *)(a1 + 519) + 3;
        ++*(_BYTE *)(a1 + 7);
        v12 = &dword_800FD380[3 * v11];
        v13 = *(unsigned __int8 *)(a1 + 519) + 3;
        *(_DWORD *)(a1 + 112) = *v12;
        v14 = dword_800FD380[3 * v13 + 1];
        v15 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = v14;
        if ( v15 != 0 )
        {
          v16 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v16;
        }
        v6 = off_801013C8;
        return sub_800268BC(a1, v6);
      }
      goto LABEL_14;
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(v3 + 543) = 1;
      }
LABEL_14:
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 7) = v2 + 1;
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(v3 + 543) = 1;
      }
      break;
    default:
      v18 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v18 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      break;
  }
  return sub_80026A04(a1);
}

