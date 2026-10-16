// sub_800E00D8
int __fastcall sub_800E00D8(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  __int16 v5; // $v0
  int v6; // $v1
  bool v7; // dc
  unsigned __int8 v8; // $a1
  __int16 v9; // $a2
  int v10; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $v1
  int v14; // $v1
  int v15; // $v1
  __int16 v16; // $v0
  char v17; // $v0
  int v18; // $v1
  int v19; // $v1
  __int16 v20; // $a0
  int v21; // $v1
  __int16 v22; // $a0
  __int16 v23; // $v0
  int v24; // $a0
  int v25; // $v0
  int v26; // $a0
  int v27; // $v1
  int v28; // $v1
  __int16 v29; // $v0
  int v30; // $v1
  int v31; // $a0
  int v32; // $v1

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v4 = *(_BYTE *)(a1 + 7);
      *(_WORD *)(a1 + 12) = 20;
      *(_BYTE *)(a1 + 7) = v4 + 1;
      sub_800268BC(a1, (int)off_800E59F4);
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      v5 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      v6 = v5;
      v7 = v5 == -1;
      result = 1;
      if ( v7 )
      {
        ++*(_BYTE *)(a1 + 7);
        sub_80024104(v2, 264);
        sub_800C7194(a1, v8, v9);
        v10 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 7);
        if ( v10 != 0 )
          *(_DWORD *)(v10 + 128) = a1;
        sub_800BB2A4(a1, 33);
        sub_800268BC(a1, (int)off_800E59E8);
        v11 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 112) = 786432;
        *(_DWORD *)(a1 + 264) = 0;
        *(_DWORD *)(a1 + 120) = 49152;
        if ( v11 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -786432;
          *(_DWORD *)(a1 + 120) = -49152;
        }
        *(_WORD *)(a1 + 12) = 18;
        return 18;
      }
      else if ( v6 == 1 )
      {
        sub_800BC074(a1, 23, 19);
        sub_80024104(a1, 278);
        return sub_800BB530(a1, 1u);
      }
      return result;
    case 2:
      sub_80026A04(a1);
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2 )
      {
        v16 = *(_WORD *)(a1 + 12) - 1;
        *(_WORD *)(a1 + 12) = v16;
        if ( v16 == -1 )
        {
          v17 = *(_BYTE *)(a1 + 7);
          *(_WORD *)(a1 + 12) = 24;
          *(_BYTE *)(a1 + 7) = v17 + 1;
          sub_800268BC(a1, (int)off_800E59F0);
          v18 = *(unsigned __int8 *)(a1 + 11);
          *(_DWORD *)(a1 + 112) = 393216;
          result = -16384;
          *(_DWORD *)(a1 + 120) = -16384;
          if ( v18 == 0 )
          {
            *(_DWORD *)(a1 + 112) = -393216;
            *(_DWORD *)(a1 + 120) = 0x4000;
            return 0x4000;
          }
        }
        else
        {
          v19 = *(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 104) += v19;
          v20 = *(_WORD *)(a1 + 106);
          result = v19 + *(_DWORD *)(a1 + 120);
          *(_DWORD *)(a1 + 112) = result;
          *(_WORD *)(v2 + 110) = 0;
          *(_WORD *)(v2 + 106) = v20;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 7) += 3;
        sub_8002B450(7, 2);
        v12 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 10);
        if ( v12 != 0 )
        {
          *(_DWORD *)(v12 + 128) = a1;
          *(_BYTE *)(v12 + 4) = 0;
        }
        v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 10);
        if ( v13 != 0 )
        {
          *(_DWORD *)(v13 + 128) = a1;
          *(_BYTE *)(v13 + 4) = 1;
        }
        v14 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 10);
        if ( v14 != 0 )
        {
          *(_DWORD *)(v14 + 128) = a1;
          *(_BYTE *)(v14 + 4) = 2;
        }
        v15 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 0, 10);
        if ( v15 != 0 )
        {
          *(_DWORD *)(v15 + 128) = a1;
          *(_BYTE *)(v15 + 4) = 3;
        }
        result = 10;
        if ( *(__int16 *)(a1 + 12) < 10 )
          *(_WORD *)(a1 + 12) = 10;
      }
      return result;
    case 3:
      v21 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) += v21;
      v22 = *(_WORD *)(a1 + 106);
      *(_DWORD *)(a1 + 112) = v21 + *(_DWORD *)(a1 + 120);
      *(_WORD *)(v2 + 106) = v22;
      LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = result;
      result = (__int16)result;
      if ( (__int16)result != -1 )
        return result;
      ++*(_BYTE *)(a1 + 7);
LABEL_28:
      sub_80026A04(a1);
      result = -1;
      if ( *(char *)(a1 + 77) != -1 )
        return result;
      return sub_800AF7EC(a1);
    case 4:
      goto LABEL_28;
    case 5:
      sub_80029714((unsigned __int8 *)a1, 0xFu, 2);
      sub_80026A04(a1);
      v23 = *(_WORD *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v23;
      if ( v23 == -1 )
      {
        *(_BYTE *)(a1 + 507) = 1;
        *(_BYTE *)(a1 + 517) = 1;
        *(_BYTE *)(v2 + 507) = 1;
        *(_BYTE *)(v2 + 517) = 1;
        *(_BYTE *)v2 = 1;
        *(_BYTE *)(v2 + 1) = 1;
        *(_BYTE *)(v2 + 502) = *(_BYTE *)(a1 + 502);
        *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
        *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 106);
        *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
        *(_DWORD *)(v2 + 112) = *(_DWORD *)(a1 + 112);
        v24 = *(_DWORD *)(a1 + 120);
        *(_BYTE *)(v2 + 518) = 1;
        *(_BYTE *)(v2 + 506) = 8;
        *(_WORD *)(v2 + 5) = 1;
        *(_BYTE *)(v2 + 8) = 0;
        *(_BYTE *)(v2 + 7) = 0;
        *(_BYTE *)(v2 + 516) = 1;
        *(_DWORD *)(v2 + 120) = v24;
        v25 = *(unsigned __int8 *)(a1 + 11);
        v26 = *(_DWORD *)(a1 + 264);
        *(_BYTE *)(a1 + 1) = 0;
        if ( v25 != 0 )
        {
          v27 = *(unsigned __int8 *)(v26 + 517);
          *(_WORD *)(v26 + 106) -= 64;
          if ( v27 != 0 )
          {
            v28 = *(_DWORD *)(v26 + 368);
            v29 = *(_WORD *)(v28 + 106) - 64;
LABEL_36:
            *(_WORD *)(v28 + 106) = v29;
          }
        }
        else
        {
          v30 = *(unsigned __int8 *)(v26 + 517);
          *(_WORD *)(v26 + 106) += 64;
          if ( v30 != 0 )
          {
            v28 = *(_DWORD *)(v26 + 368);
            v29 = *(_WORD *)(v28 + 106) + 64;
            goto LABEL_36;
          }
        }
        return sub_800AF7EC(a1);
      }
      v31 = *(_DWORD *)(a1 + 112);
      result = *(_DWORD *)(a1 + 104) + v31;
      v32 = v31 + *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) = result;
      *(_DWORD *)(a1 + 112) = v32;
      return result;
    default:
      return result;
  }
}

