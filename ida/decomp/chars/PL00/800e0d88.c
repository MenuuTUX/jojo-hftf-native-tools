// sub_800E0D88
int __fastcall sub_800E0D88(int a1)
{
  int v2; // $s2
  char v3; // $a2
  int *v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  v3 = *(_BYTE *)(a1 + 7);
  switch ( v3 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = 1;
      sub_80024104(a1, 260);
      v4 = (int *)off_800E8004;
      return sub_800268BC(a1, (int)v4);
    case 1:
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 7) = v3 + 1;
        sub_800BC074(a1, -7, 80);
        sub_800BB530(a1, 1u);
        *(_BYTE *)(v2 + 543) = 1;
      }
      break;
    case 2:
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *(_BYTE *)(v2 + 543) = 0;
      v4 = (int *)off_800E8008;
      return sub_800268BC(a1, (int)v4);
    case 3:
      if ( *(_BYTE *)(v2 + 543) != 0 )
      {
        *(_BYTE *)(a1 + 7) = v3 + 1;
        sub_800B4AD0(a1, 0);
      }
      break;
    default:
      if ( *(_BYTE *)(v2 + 506) != 8 )
        return sub_800AF7EC(a1);
      break;
  }
  return sub_80026A04(a1);
}

