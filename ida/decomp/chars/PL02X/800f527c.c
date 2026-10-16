// sub_800F527C
int __fastcall sub_800F527C(int a1)
{
  int v1; // $v1
  int v2; // $v0
  __int16 v3; // $v0
  int v4; // $v0
  __int16 v5; // $v0

  v1 = *(char *)(a1 + 77);
  switch ( v1 )
  {
    case 1:
      v2 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v2 != 0 )
        v3 = *(_WORD *)(a1 + 106) + 22;
      else
        v3 = *(_WORD *)(a1 + 106) - 22;
      *(_WORD *)(a1 + 106) = v3;
      break;
    case 2:
      v4 = *(unsigned __int8 *)(a1 + 11);
      *(_BYTE *)(a1 + 77) = 0;
      if ( v4 != 0 )
        v5 = *(_WORD *)(a1 + 106) + 6;
      else
        v5 = *(_WORD *)(a1 + 106) - 6;
      *(_WORD *)(a1 + 106) = v5;
      break;
    case 3:
      *(_BYTE *)(a1 + 77) = 0;
      *(_BYTE *)(a1 + 7) = 1;
      break;
    default:
      break;
  }
  if ( *(char *)(a1 + 77) == -1 )
    return sub_800AF7EC(a1);
  else
    return sub_80026A04(a1);
}

