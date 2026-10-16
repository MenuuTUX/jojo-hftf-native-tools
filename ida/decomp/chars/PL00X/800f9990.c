// sub_800F9990
int __fastcall sub_800F9990(int a1, int a2, int a3, int a4)
{
  int v5; // $a1
  int result; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v1
  __int16 v12; // $v0
  int v13; // $v1
  int *v14; // $v0
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1
  int v18; // $v1
  char v19; // $v0

  v5 = *(_DWORD *)(a1 + 380);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v5);
      sub_80024104(a1, 279);
      v7 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 12) = *((unsigned __int8 *)&dword_800FD5D8 + v7);
      sub_800BB2A4(a1, aBcd_0[v7]);
      sub_800BB30C(a1);
      return sub_800268BC(
               a1,
               (int)*(&off_80101438 + *((unsigned __int8 *)&dword_800FD5DC + *(unsigned __int8 *)(a1 + 519))));
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        v8 = *(unsigned __int8 *)(a1 + 519);
        ++*(_BYTE *)(a1 + 7);
        *(_DWORD *)(a1 + 112) = dword_800FD380[3 * v8];
        v9 = dword_800FD380[3 * v8 + 1];
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v9;
        if ( v10 != 0 )
        {
          v11 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v11;
        }
      }
      goto LABEL_14;
    case 2:
      v12 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v12;
      if ( v12 < 0 || sub_800FB4F4(a1, v5, 80, a4) != 0 )
      {
        v13 = *(unsigned __int8 *)(a1 + 519) + 3;
        ++*(_BYTE *)(a1 + 7);
        v14 = &dword_800FD380[3 * v13];
        v15 = *(unsigned __int8 *)(a1 + 519) + 3;
        *(_DWORD *)(a1 + 112) = *v14;
        v16 = dword_800FD380[3 * v15 + 1];
        v17 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = v16;
        if ( v17 != 0 )
        {
          v18 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v18;
        }
        sub_800268BC(a1, off_8010146C);
      }
      goto LABEL_13;
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v19 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v19 + 1;
      }
LABEL_13:
      sub_800BB648((_DWORD *)a1);
LABEL_14:
      result = sub_80026A04(a1);
      break;
    case 4:
      result = sub_800FB51C(a1);
      break;
    case 5:
      result = sub_800FB56C(a1);
      break;
    default:
      return result;
  }
  return result;
}

