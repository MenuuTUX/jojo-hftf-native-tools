// sub_800FA6A0
int __fastcall sub_800FA6A0(int a1, int a2, int a3, int a4)
{
  int v5; // $v1
  int v6; // $a0
  int v7; // $a1
  int result; // $v0
  int *v9; // $a1
  int v10; // $v0
  int v11; // $v1
  int v12; // $v1
  int v13; // $v1
  int v14; // $v1
  char v15; // $v0
  char v16; // $v0
  bool v17; // dc

  v5 = *(unsigned __int8 *)(a1 + 7);
  v6 = *(_DWORD *)(a1 + 368);
  v7 = *(_DWORD *)(a1 + 380);
  result = -2146500608;
  switch ( v5 )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v7);
      sub_80024104(a1, 279);
      *(_WORD *)(a1 + 12) = 2;
      sub_800BB2A4(a1, 85);
      sub_800BB30C(a1);
      v9 = (int *)off_80101420;
      return sub_800268BC(a1, (int)v9);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_BYTE *)(v6 + 543) = 1;
        *(_DWORD *)(a1 + 112) = dword_800FD380[0];
        v10 = dword_800FD384;
        v11 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v10;
        if ( v11 != 0 )
        {
          v12 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v12;
        }
      }
      return sub_80026A04(a1);
    case 2:
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) >= 0 && sub_800FB4F4(a1, v7, 80, a4) == 0 )
        goto LABEL_12;
      ++*(_BYTE *)(a1 + 7);
      *(_DWORD *)(a1 + 112) = dword_800FD3A4;
      v13 = *(unsigned __int8 *)(a1 + 11);
      *(_DWORD *)(a1 + 120) = dword_800FD3A8;
      if ( v13 != 0 )
      {
        v14 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 120) = v14;
      }
      v9 = (int *)off_80101424;
      return sub_800268BC(a1, (int)v9);
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v15 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v15 + 1;
        *(_BYTE *)(v6 + 543) = 1;
      }
LABEL_12:
      sub_800BB648((_DWORD *)a1);
      return sub_80026A04(a1);
    case 4:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v16 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v16 + 1;
        *(_BYTE *)(v6 + 543) = 1;
      }
      return sub_80026A04(a1);
    case 5:
      v17 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v17 )
        return result;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800C1F38(a1);
      else
        return sub_80026A04(a1);
    default:
      return result;
  }
}

