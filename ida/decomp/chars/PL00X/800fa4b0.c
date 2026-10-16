// sub_800FA4B0
int __fastcall sub_800FA4B0(int a1, int a2, int a3, int a4)
{
  int v5; // $a1
  int result; // $v0
  int v7; // $v0
  int v8; // $v1
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1
  char v12; // $v0

  v5 = *(_DWORD *)(a1 + 380);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      ++*(_BYTE *)(a1 + 7);
      sub_800FB4D0(a1, v5);
      sub_80024104(a1, 279);
      *(_WORD *)(a1 + 12) = 4;
      sub_800BB2A4(a1, 85);
      sub_800BB30C(a1);
      return sub_800268BC(a1, (int)off_8010148C);
    case 1:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_DWORD *)(a1 + 112) = dword_800FD380[0];
        v7 = dword_800FD384;
        v8 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 124) = 0;
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 120) = v7;
        if ( v8 != 0 )
        {
          v9 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v9;
        }
      }
      goto LABEL_14;
    case 2:
      --*(_WORD *)(a1 + 12);
      if ( *(char *)(a1 + 12) < 0 || sub_800FB4F4(a1, v5, 80, a4) != 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        *(_DWORD *)(a1 + 112) = dword_800FD3A4;
        v10 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 120) = dword_800FD3A8;
        if ( v10 != 0 )
        {
          v11 = -*(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 120) = v11;
        }
        sub_800268BC(a1, off_80101490);
      }
      goto LABEL_13;
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v12 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v12 + 1;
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

