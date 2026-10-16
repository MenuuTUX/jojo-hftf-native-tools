// sub_800F7104
int __fastcall sub_800F7104(int a1)
{
  int v2; // $a1
  int v3; // $s0
  int v4; // $s2
  int result; // $v0
  char v6; // $v0
  int *v7; // $a1
  int v8; // $v1
  __int16 v9; // $v1
  int v10; // $v1
  char v11; // $v0
  __int16 v12; // $v0
  __int16 v13; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = *(_DWORD *)(a1 + 304);
  result = -2146500608;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v6 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 346) = 1;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      sub_80024104(a1, 261);
      *(_BYTE *)(a1 + 543) = 0;
      *(_BYTE *)(v3 + 543) = 0;
      v7 = (int *)off_800FC750;
      return sub_800268BC(a1, (int)v7);
    case 1:
      sub_80026A04(a1);
      v8 = *(char *)(a1 + 77);
      if ( v8 == 1 )
      {
        sub_800BC074(a1, -18, 91);
        return sub_800BB530(a1, 1u);
      }
      if ( v8 == 2 )
      {
        *(_BYTE *)v3 = 1;
        *(_BYTE *)(v3 + 1) = 1;
        v9 = *(_WORD *)(a1 + 106);
        *(_WORD *)(v3 + 110) = 99;
        *(_WORD *)(v3 + 106) = v9;
        *(_BYTE *)(a1 + 517) = 1;
        *(_BYTE *)(v3 + 517) = 1;
        *(_BYTE *)(a1 + 507) = 0;
        *(_BYTE *)(v3 + 507) = 0;
        *(_WORD *)(v3 + 238) = 63;
        *(_WORD *)(v3 + 240) = 63;
        *(_BYTE *)(v4 + 32) = 1;
        LOBYTE(v9) = *(_BYTE *)(a1 + 11);
        *(_BYTE *)(v3 + 518) = 4;
        *(_BYTE *)(v3 + 506) = 8;
        *(_WORD *)(v3 + 5) = 1;
        *(_BYTE *)(v3 + 8) = 0;
        *(_BYTE *)(v3 + 7) = 0;
        *(_BYTE *)(v3 + 11) = v9;
        return 8;
      }
      if ( *(_BYTE *)(a1 + 543) != 0 )
      {
        *(_BYTE *)(a1 + 7) = 3;
        *(_BYTE *)(a1 + 263) = -76;
        v7 = (int *)off_800FC758;
      }
      else
      {
        result = -1;
        if ( v8 != -1 )
          return result;
        ++*(_BYTE *)(a1 + 7);
        v7 = (int *)off_800FC754;
      }
      return sub_800268BC(a1, (int)v7);
    case 2:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 263) = 0;
      *(_BYTE *)(a1 + 346) = 0;
      return sub_800AF7EC(a1);
    case 3:
      v10 = *(char *)(a1 + 77);
      if ( v10 == 2 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_80024104(a1, 296);
        v10 = *(char *)(a1 + 77);
      }
      if ( v10 != -1 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 263) = -76;
      v11 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 1) = 0;
      *(_WORD *)(a1 + 12) = 10;
      *(_BYTE *)(a1 + 7) = v11 + 1;
      return sub_800AE05C(a1);
    case 4:
      v12 = *(_WORD *)(a1 + 12);
      *(_BYTE *)(a1 + 1) = 0;
      LOWORD(result) = v12 - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      if ( *(__int16 *)(v2 + 106) >= SHIWORD(dword_80066CE8) + 192 )
      {
        *(_BYTE *)(a1 + 502) = 1;
        *(_BYTE *)(a1 + 11) = 1;
        v13 = HIWORD(dword_80066CE8) + 64;
      }
      else
      {
        *(_BYTE *)(a1 + 502) = 0;
        *(_BYTE *)(a1 + 11) = 0;
        v13 = HIWORD(dword_80066CE8) + 320;
      }
      *(_WORD *)(a1 + 106) = v13;
      *(_BYTE *)(a1 + 1) = 1;
      *(_BYTE *)(a1 + 7) = 2;
      sub_800F8690(a1);
      sub_800AE1B8();
      sub_80024104(a1, 266);
      v7 = (int *)off_800FC75C;
      return sub_800268BC(a1, (int)v7);
    default:
      return result;
  }
}

