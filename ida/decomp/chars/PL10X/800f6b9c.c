// sub_800F6B9C
int __fastcall sub_800F6B9C(int a1)
{
  char v2; // $v1
  int *v3; // $a1
  int v4; // $a0
  int v5; // $a1
  __int16 v6; // $a2
  char v7; // $v1
  int v9; // $v0
  int v10; // $v1
  __int16 v11; // $a0

  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      v2 = *(_BYTE *)(a1 + 399) + 1;
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 399) = v2;
      v3 = (int *)off_800FD23C;
      return sub_800268BC(a1, (int)v3);
    case 1:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      *(_BYTE *)(a1 + 8) += 3;
      sub_80024104(a1, 277);
      v4 = a1;
      v5 = 0;
      v6 = 63;
      break;
    case 2:
      v7 = *(_BYTE *)(a1 + 399) + 1;
      ++*(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 399) = v7;
      v3 = (int *)off_800FD2D0;
      return sub_800268BC(a1, (int)v3);
    case 3:
      if ( *(_BYTE *)(a1 + 77) == 0 )
        return sub_80026A04(a1);
      ++*(_BYTE *)(a1 + 8);
      sub_80024104(a1, 277);
      v4 = a1;
      v5 = -47;
      v6 = 98;
      break;
    case 4:
      if ( *(_BYTE *)(a1 + 77) != 0 )
      {
        ++*(_BYTE *)(a1 + 8);
        sub_80024104(a1, 292);
        sub_80029714((unsigned __int8 *)a1, 0xBu, 8);
        BYTE1(dword_80066CC8[0]) = 1;
        BYTE2(dword_80066CC8[0]) = *(_BYTE *)(a1 + 310);
        v9 = sub_80025548(*(_BYTE *)(a1 + 310) + 2, 0, 10);
        if ( v9 != 0 )
        {
          *(_DWORD *)(v9 + 128) = a1;
          *(_BYTE *)(v9 + 4) = *(_BYTE *)(a1 + 399);
        }
      }
      return sub_80026A04(a1);
    default:
      v10 = *(char *)(a1 + 77);
      if ( v10 == -1 )
      {
        BYTE1(dword_80066CC8[0]) = 0;
        sub_800AF7EC(a1);
      }
      else if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 34) != 0 && v10 == 2 )
      {
        v11 = *(_WORD *)(a1 + 460);
        if ( (v11 & 0x90) == 0x90 || (v11 & 0xA0) == 0xA0 || (v11 & 0x30) == 0x30 || *(_BYTE *)(a1 + 509) != 0 )
          *(_BYTE *)(a1 + 8) = 2;
      }
      return sub_80026A04(a1);
  }
  sub_800BC074(v4, v5, v6);
  sub_800BB530(a1, 1u);
  return sub_80026A04(a1);
}

