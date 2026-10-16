// sub_800F59C8
int __fastcall sub_800F59C8(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  switch ( *(_BYTE *)(v2 + 396) )
  {
    case 2:
    case 7:
    case 8:
    case 0x16:
    case 0x1B:
    case 0x1C:
      break;
    case 3:
    case 0x17:
      if ( *(_BYTE *)(a1 + 507) != 1 )
        goto LABEL_6;
      sub_80026A04(a1);
      v3 = *(unsigned __int16 *)(a1 + 12) - 1;
      if ( *(_WORD *)(a1 + 12) != 0 )
      {
        *(_WORD *)(a1 + 12) = v3;
        if ( v3 << 16 == 0 )
          sub_800268BC(a1, off_80100144);
      }
      break;
    default:
LABEL_6:
      if ( *(_BYTE *)(a1 + 77) != 1 )
        sub_80026A04(a1);
      break;
  }
  if ( *(_BYTE *)(a1 + 507) == 1 )
    sub_800BB708(a1);
  result = 9;
  if ( *(_BYTE *)(v2 + 506) != 9 )
    return sub_800AF7EC(a1);
  return result;
}

