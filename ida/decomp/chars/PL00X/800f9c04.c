// sub_800F9C04
int __fastcall sub_800F9C04(int a1, int a2)
{
  int result; // $v0
  char v4; // $v0
  int v5; // $v1
  int v6; // $a1
  int v7; // $v1
  int v8; // $v0
  __int16 v9; // $v0
  int v10; // $v1
  char v11; // $v0

  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      v5 = *(unsigned __int8 *)(a1 + 519);
      *(_WORD *)(a1 + 14) = 0;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      *(_WORD *)(a1 + 12) = *((unsigned __int8 *)&dword_800FD5E8 + v5);
      sub_800FB4D0(a1, a2);
      sub_80024104(a1, 277);
      sub_800BB2A4(a1, 61);
      sub_800BB30C(a1);
      v6 = (int)*(&off_80101438 + *((unsigned __int8 *)&dword_800FD5E4 + *(unsigned __int8 *)(a1 + 519)));
      goto LABEL_13;
    case 1:
      if ( *(unsigned __int8 *)(a1 + 77) != 128 )
      {
        ++*(_BYTE *)(a1 + 7);
        v7 = dword_800FD5EC[*(unsigned __int8 *)(a1 + 519)];
        v8 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = v7;
        if ( v8 != 0 )
          *(_DWORD *)(a1 + 112) = -v7;
      }
      result = sub_80026A04(a1);
      break;
    case 2:
      v9 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v9;
      if ( v9 < 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        result = sub_800BB2A4(a1, 86);
      }
      else
      {
        if ( *(char *)(a1 + 77) == -1 )
        {
          v10 = *(char *)(a1 + 78);
          *(_BYTE *)(a1 + 77) = 0;
          sub_800BB2A4(a1, *((_BYTE *)&dword_800FD5E0 + v10));
        }
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        result = sub_80026A04(a1);
      }
      break;
    case 3:
      v11 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 14) = 1;
      *(_BYTE *)(a1 + 7) = v11 + 1;
      sub_80024104(a1, 278);
      v6 = off_8010145C;
LABEL_13:
      result = sub_800268BC(a1, v6);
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

