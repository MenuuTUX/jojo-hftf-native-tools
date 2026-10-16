// sub_800E23B8
int __fastcall sub_800E23B8(int a1)
{
  int v2; // $a2
  int v3; // $s1
  int v4; // $s2
  int result; // $v0
  int v6; // $v0
  int v7; // $v1
  int v8; // $v1
  int v9; // $a0
  bool v10; // dc
  int v11; // $v1
  __int16 v12; // $v0
  __int16 v13; // $v0
  int *v14; // $a1
  char v15; // $v0
  int v16; // $a1
  int v17; // $a2
  int v18; // $v0
  int v19; // $v1
  int v20; // $v0
  int v21; // $a0
  int v22; // $v1
  int v23; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 264);
  v4 = *(_DWORD *)(a1 + 380);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      sub_800BB2A4(a1, 21);
      *(_DWORD *)(a1 + 264) = 0;
      sub_800268BC(a1, (int)off_800E8AA0);
      ++*(_BYTE *)(a1 + 7);
      goto LABEL_3;
    case 1:
LABEL_3:
      sub_80026A04(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 77) = 0;
        sub_800BC074(a1, 4, 64);
        sub_800BB530(a1, 1u);
        sub_80024104(a1, 277);
      }
      result = 1441792;
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        *(_DWORD *)(a1 + 112) = 1441792;
        *(_DWORD *)(a1 + 120) = -65536;
        v6 = *(unsigned __int8 *)(a1 + 7);
        v7 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 77) = 0;
        result = v6 + 1;
        *(_BYTE *)(a1 + 7) = result;
        if ( v7 == 0 )
        {
          *(_DWORD *)(a1 + 112) = -1441792;
          *(_DWORD *)(a1 + 120) = 0x10000;
          return 0x10000;
        }
      }
      return result;
    case 2:
      sub_80026A04(a1);
      v8 = *(_DWORD *)(a1 + 112);
      v9 = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v8;
      v10 = (unsigned int)*(unsigned __int8 *)(a1 + 313) - 1 >= 2;
      *(_DWORD *)(a1 + 112) = v8 + v9;
      if ( v10 )
      {
        result = *(char *)(a1 + 77);
        if ( *(_BYTE *)(a1 + 77) == 0 )
          return result;
        v15 = *(_BYTE *)(a1 + 7);
        *(_BYTE *)(a1 + 77) = 0;
        *(_BYTE *)(a1 + 7) = v15 + 1;
        v14 = (int *)off_800E8A9C;
      }
      else
      {
        *(_BYTE *)(a1 + 263) = 60;
        v11 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 7) += 2;
        if ( v11 != 0 )
          v12 = *(_WORD *)(v3 + 106) - 96;
        else
          v12 = *(_WORD *)(v3 + 106) + 96;
        *(_WORD *)(v3 + 106) = v12;
        *(_WORD *)(v3 + 110) = 35;
        if ( *(_BYTE *)(a1 + 313) == 2 )
        {
          v13 = *(_WORD *)(v3 + 106);
          *(_WORD *)(v4 + 110) = 35;
          *(_WORD *)(v4 + 106) = v13;
        }
        v14 = (int *)off_800E8AB0;
      }
      return sub_800268BC(a1, (int)v14);
    case 3:
      if ( *(char *)(a1 + 77) != -1 )
        return sub_80026A04(a1);
      return sub_800C1F38(a1);
    case 4:
      *(_BYTE *)(a1 + 263) = 60;
      v16 = *(_DWORD *)(a1 + 112);
      v17 = *(_DWORD *)(a1 + 120);
      *(_DWORD *)(a1 + 104) += v16;
      *(_DWORD *)(a1 + 112) = v16 + v17;
      sub_80026A04(a1);
      result = *(char *)(a1 + 77);
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        sub_800BB2A4(a1, 22);
        *(_DWORD *)(a1 + 112) = -524288;
        *(_DWORD *)(a1 + 120) = 0x8000;
        v18 = *(unsigned __int8 *)(a1 + 7);
        v19 = *(unsigned __int8 *)(a1 + 11);
        *(_DWORD *)(a1 + 264) = 0;
        *(_BYTE *)(a1 + 77) = 0;
        result = v18 + 1;
        *(_BYTE *)(a1 + 7) = result;
        if ( v19 == 0 )
        {
          *(_DWORD *)(a1 + 112) = 0x80000;
          *(_DWORD *)(a1 + 120) = -32768;
          return -32768;
        }
      }
      return result;
    case 5:
      *(_BYTE *)(a1 + 263) = 60;
      sub_80026A04(a1);
      result = 1;
      if ( *(_BYTE *)(a1 + 77) == 1 )
      {
        ++*(_BYTE *)(a1 + 7);
        return (int)sub_80024104(a1, 283);
      }
      return result;
    case 6:
      *(_BYTE *)(a1 + 263) = 60;
      v20 = *(_DWORD *)(a1 + 104);
      v21 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 112) += *(_DWORD *)(a1 + 120);
      v22 = *(char *)(a1 + 77);
      *(_DWORD *)(a1 + 104) = v20 + v21;
      if ( v22 == -1 )
      {
        v23 = *(unsigned __int8 *)(a1 + 11);
        *(_BYTE *)(a1 + 77) = 0;
        if ( v23 != 0 )
        {
          if ( *(__int16 *)(v4 + 106) < *(__int16 *)(a1 + 106) )
          {
            *(_BYTE *)(v2 + 502) = 0;
            *(_BYTE *)(a1 + 502) = 0;
            *(_BYTE *)(v2 + 11) = 0;
            *(_BYTE *)(a1 + 11) = 0;
          }
        }
        else if ( *(__int16 *)(a1 + 106) < *(__int16 *)(v4 + 106) )
        {
          *(_BYTE *)(v2 + 502) = 1;
          *(_BYTE *)(a1 + 502) = 1;
          *(_BYTE *)(v2 + 11) = 1;
          *(_BYTE *)(a1 + 11) = 1;
        }
        ++*(_BYTE *)(a1 + 7);
      }
      return sub_80026A04(a1);
    case 7:
      *(_BYTE *)(a1 + 263) = 60;
      if ( *(char *)(a1 + 77) == -1 )
      {
        *(_BYTE *)(a1 + 263) = 0;
        return sub_800C1F38(a1);
      }
      else
      {
        if ( *(_BYTE *)(a1 + 77) != 0 )
        {
          sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 25);
          *(_DWORD *)(a1 + 264) = 0;
          *(_BYTE *)(a1 + 77) = 0;
        }
        return sub_80026A04(a1);
      }
    default:
      return result;
  }
}

