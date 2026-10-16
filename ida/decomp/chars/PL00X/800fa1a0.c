// sub_800FA1A0
int __fastcall sub_800FA1A0(int a1, int a2, int a3, int a4)
{
  int v5; // $s1
  int v6; // $a1
  int result; // $v0
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1
  int *v15; // $v0
  int v16; // $v1
  int v17; // $v0
  int v18; // $v1
  int v19; // $v1
  int v20; // $v0
  char v21; // $v0
  char v22; // $v0
  bool v23; // dc

  v5 = *(_DWORD *)(a1 + 368);
  v6 = *(_DWORD *)(a1 + 380);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v6);
      v8 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = *((char *)&dword_800FD600 + v8);
      sub_800BB2A4(a1, aLmnojjj_0[v8 + 4]);
      sub_800BB30C(a1);
      v9 = asc_800FD604[*(unsigned __int8 *)(a1 + 519)];
      return sub_800268BC(a1, *((_DWORD *)&off_80101354 + v9));
    case 1:
      ++*(_BYTE *)(a1 + 7);
      *(_BYTE *)(v5 + 543) = 1;
      v10 = *(unsigned __int8 *)(a1 + 519);
      *(_DWORD *)(a1 + 112) = dword_800FD380[3 * v10];
      v11 = dword_800FD380[3 * v10 + 1];
      v12 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 120) = v11;
      if ( v12 != 0 )
      {
        v13 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v13;
      }
      return sub_80026A04(a1);
    case 2:
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) >= 0 && sub_800FB4F4(a1, v6, 80, a4) == 0 )
        goto LABEL_11;
      v14 = *(unsigned __int8 *)(a1 + 519) + 3;
      ++*(_BYTE *)(a1 + 7);
      v15 = &dword_800FD380[3 * v14];
      v16 = *(unsigned __int8 *)(a1 + 519) + 3;
      *(_DWORD *)(a1 + 112) = *v15;
      v17 = dword_800FD380[3 * v16 + 1];
      v18 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 120) = v17;
      if ( v18 != 0 )
      {
        v19 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v19;
      }
      v9 = asc_800FD604[*(unsigned __int8 *)(a1 + 519) + 3];
      return sub_800268BC(a1, *((_DWORD *)&off_80101354 + v9));
    case 3:
      if ( *(unsigned __int8 *)(a1 + 77) == 128 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 274);
        v20 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 1);
        if ( v20 != 0 )
          *(_DWORD *)(v20 + 128) = a1;
      }
      if ( *(char *)(a1 + 77) == -1 )
      {
        v21 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v21 + 1;
        *(_BYTE *)(v5 + 543) = 1;
      }
LABEL_11:
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v22 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v22 + 1;
        *(_BYTE *)(v5 + 543) = 1;
      }
      return sub_80026A04(a1);
    case 5:
      v23 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v23 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      else
        return sub_80026A04(a1);
    default:
      return result;
  }
}

