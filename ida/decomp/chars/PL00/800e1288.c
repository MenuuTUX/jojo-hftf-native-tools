// sub_800E1288
int __fastcall sub_800E1288(int a1)
{
  int v2; // $s0
  char v3; // $a0
  int result; // $v0
  int v5; // $v0
  char v6; // $v1
  __int16 v7; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  byte_80066CA0[*(char *)(a1 + 310) + 39] = 1;
  v3 = *(_BYTE *)(a1 + 7);
  switch ( v3 )
  {
    case 0:
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *(_WORD *)(a1 + 12) = 5;
      return sub_800268BC(a1, off_800E8010);
    case 1:
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      if ( v5 << 16 == 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_800BC074(a1, -7, 80);
      }
      break;
    case 2:
      *(_BYTE *)(a1 + 7) = v3 + 1;
      *(_BYTE *)(v2 + 506) = 8;
      *(_WORD *)(v2 + 5) = 1;
      *(_BYTE *)(v2 + 8) = 0;
      *(_BYTE *)(v2 + 7) = 0;
      *(_BYTE *)(v2 + 518) = 17;
      v6 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(a1 + 11) = v6;
      *(_BYTE *)(v2 + 502) = v6;
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      sub_800BB708(v2);
      v7 = *(_WORD *)(a1 + 110);
      *(_BYTE *)(v2 + 1) = 1;
      *(_BYTE *)v2 = 1;
      *(_BYTE *)(v2 + 517) = 1;
      *(_WORD *)(v2 + 110) = v7;
      *(_BYTE *)(a1 + 517) = 1;
      *(_BYTE *)(v2 + 507) = 0;
      result = *(_DWORD *)(a1 + 304);
      *(_BYTE *)(a1 + 507) = 0;
      *(_BYTE *)(result + 32) = 1;
      return result;
    default:
      if ( *(_BYTE *)(a1 + 517) == 0 )
        return sub_800AF7EC(a1);
      break;
  }
  return sub_80026A04(a1);
}

