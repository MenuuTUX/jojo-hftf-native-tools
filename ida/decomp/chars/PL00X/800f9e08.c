// sub_800F9E08
int __fastcall sub_800F9E08(int a1, int a2)
{
  int v3; // $v1
  int v4; // $a0
  int result; // $v0
  char v6; // $v0
  char v7; // $v0
  char v8; // $v0

  v3 = *(unsigned __int8 *)(a1 + 7);
  v4 = *(_DWORD *)(a1 + 368);
  result = -2146500608;
  switch ( v3 )
  {
    case 0:
      v6 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 0;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      sub_800FB4D0(a1, a2);
      sub_80024104(a1, 280);
      return sub_800268BC(a1, (int)off_80101470);
    case 1:
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_11;
      v7 = *(_BYTE *)(a1 + 7) + 1;
      goto LABEL_10;
    case 2:
      if ( *(_BYTE *)(a1 + 460) != 0 )
      {
        *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106);
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(a1, 281);
        sub_800BB2A4(a1, 29);
        sub_800BB30C(a1);
        sub_800268BC(a1, (int)off_80101474);
      }
      goto LABEL_11;
    case 3:
      if ( *(char *)(a1 + 77) == -1 )
      {
        v8 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        v7 = v8 + 1;
LABEL_10:
        *(_BYTE *)(a1 + 7) = v7;
      }
LABEL_11:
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

