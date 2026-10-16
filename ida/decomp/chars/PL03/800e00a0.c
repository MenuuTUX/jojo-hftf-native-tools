// sub_800E00A0
int __fastcall sub_800E00A0(int a1)
{
  int v2; // $s0
  int *v3; // $a1
  int v4; // $v1
  int result; // $v0
  int v6; // $a0
  char *v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  if ( *(_BYTE *)(a1 + 507) == 1 )
    sub_800BB708(a1);
  switch ( *(_BYTE *)(v2 + 396) )
  {
    case 2:
    case 8:
    case 0x16:
    case 0x1C:
      v3 = (int *)off_800EA818;
      return sub_800268BC(a1, (int)v3);
    case 3:
    case 0x17:
      if ( *(_BYTE *)(a1 + 507) != 1 )
        goto LABEL_9;
      v4 = *(char *)(a1 + 78);
      *(_WORD *)(a1 + 12) = 18;
      result = -2146500608;
      if ( v4 == 3 )
        return result;
      v3 = (int *)off_800EA770[0];
      break;
    case 7:
    case 0x1B:
      v3 = (int *)off_800EA764;
      return sub_800268BC(a1, (int)v3);
    default:
LABEL_9:
      result = 2;
      if ( *(_BYTE *)(a1 + 78) == 2 )
        return result;
      v6 = sub_80025BF8() & 7;
      if ( *(_BYTE *)(a1 + 508) == 1 )
        v7 = (char *)&loc_800DF008;
      else
        v7 = (char *)&loc_800DF000;
      v3 = (int *)*(&off_800EA930 + v7[v6]);
      break;
  }
  return sub_800268BC(a1, (int)v3);
}

