// sub_800E53D8
int __fastcall sub_800E53D8(int a1)
{
  int v2; // $s1
  int result; // $v0
  char v4; // $v0
  bool v5; // dc
  int v6; // $v0
  int v7; // $a0
  int v8; // $v1
  int v9; // $a0
  unsigned __int8 v10; // $a1
  int v11; // $v0
  int v12; // $a0
  int v13; // $v0
  int v14; // $a0
  int v15; // $v0
  int v16; // $a1
  int v17; // $v0
  int v18; // $a1
  int v19; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  result = -2146566144;
  switch ( *(_BYTE *)(a1 + 8) )
  {
    case 0:
      if ( *(_WORD *)(a1 + 110) == 35 )
        sub_80024104(a1, 295);
      if ( *(_BYTE *)(a1 + 610) != 0 )
      {
        *(_BYTE *)(a1 + 8) = 16;
        *(_BYTE *)(a1 + 598) = 7;
        *(_BYTE *)(v2 + 611) = 0;
        v5 = *(__int16 *)(a1 + 110) < 36;
        *(_BYTE *)(a1 + 611) = 0;
        if ( !v5 )
        {
          sub_80024104(a1, 297);
          v11 = *(unsigned __int8 *)(a1 + 11);
          v12 = 0x40000;
          if ( *(_BYTE *)(a1 + 11) != 0 )
          {
            v12 = -262144;
            v11 = *(unsigned __int8 *)(a1 + 11);
          }
          v8 = -4096;
          *(_DWORD *)(a1 + 112) = v12;
          if ( v11 != 0 )
            v8 = 4096;
          goto LABEL_16;
        }
        v9 = a1;
        v10 = 1;
LABEL_19:
        sub_800BB5A0(v9, v10);
        v14 = a1;
        return sub_80026A04(v14);
      }
      v4 = *(_BYTE *)(a1 + 8);
      *(_BYTE *)(a1 + 598) = 14;
      *(_BYTE *)(a1 + 8) = v4 + 1;
      *(_BYTE *)(v2 + 611) = 0;
      v5 = *(__int16 *)(a1 + 110) < 36;
      *(_BYTE *)(a1 + 611) = 0;
      if ( v5 )
      {
        v9 = a1;
        v10 = 0;
        goto LABEL_19;
      }
      sub_80024104(a1, 297);
      v6 = *(unsigned __int8 *)(a1 + 11);
      v7 = -393216;
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        v7 = 393216;
        v6 = *(unsigned __int8 *)(a1 + 11);
      }
      v8 = 4096;
      *(_DWORD *)(a1 + 112) = v7;
      if ( v6 != 0 )
        v8 = -4096;
LABEL_16:
      *(_DWORD *)(a1 + 120) = v8;
      sub_800268BC(a1, (int)off_800EECA0);
      v13 = sub_80025548(*(_BYTE *)(a1 + 310) + 4, 1, 4);
      v14 = a1;
      if ( v13 != 0 )
        *(_DWORD *)(v13 + 128) = a1;
      return sub_80026A04(v14);
    case 1:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( *(_WORD *)(a1 + 110) == 35 && sub_800B0160(a1) )
        return sub_800C2E80(a1);
      if ( (*(_WORD *)(a1 + 460) & 0x2000) != 0 && *(_WORD *)(a1 + 110) == 35 )
      {
        result = *(unsigned __int8 *)(a1 + 8) + 1;
        goto LABEL_65;
      }
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        v14 = a1;
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          return sub_80026A04(v14);
        }
      }
      v14 = a1;
      if ( *(_BYTE *)(a1 + 598) != 0 )
      {
        v15 = *(_DWORD *)(a1 + 104);
        v16 = *(_DWORD *)(a1 + 112);
        --*(_BYTE *)(a1 + 598);
        *(_DWORD *)(a1 + 104) = v15 + v16;
        return sub_80026A04(v14);
      }
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      goto LABEL_65;
    case 2:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( *(_WORD *)(a1 + 110) == 35 && sub_800B0160(a1) )
        return sub_800C2DE0(a1);
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_71;
      if ( *(__int16 *)(a1 + 110) < 36 )
        goto LABEL_64;
      *(_BYTE *)(a1 + 8) = 4;
      goto LABEL_67;
    case 3:
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( !v5 )
        return sub_800E56A8();
      return result;
    case 4:
      if ( sub_800C36F4(a1) )
        return sub_800C428C(a1);
      sub_800BB648((_DWORD *)a1);
      sub_800B42F4((_DWORD *)a1);
      sub_80026A04(a1);
      result = sub_800B2738(a1);
      if ( result != 0 )
        return sub_800C33D4(a1);
      return result;
    case 0x10:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( (*(_WORD *)(a1 + 460) & 0x8000) != 0 )
      {
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          result = *(unsigned __int8 *)(a1 + 8) + 1;
          goto LABEL_65;
        }
      }
      else if ( *(_WORD *)(a1 + 110) == 35 && sub_800B0160(a1) )
      {
        return sub_800C2E80(a1);
      }
      if ( (*(_WORD *)(v2 + 460) & 0x2000) != 0 )
      {
        v14 = a1;
        if ( *(_WORD *)(a1 + 110) == 35 )
        {
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          return sub_80026A04(v14);
        }
      }
      v14 = a1;
      if ( *(_BYTE *)(a1 + 598) != 0 )
      {
        v17 = *(_DWORD *)(a1 + 104);
        v18 = *(_DWORD *)(a1 + 112);
        --*(_BYTE *)(a1 + 598);
        *(_DWORD *)(a1 + 104) = v17 + v18;
        return sub_80026A04(v14);
      }
      result = *(unsigned __int8 *)(a1 + 8) + 1;
      goto LABEL_65;
    case 0x11:
      if ( sub_800C36F4(a1) )
        return sub_800C4354(a1);
      if ( *(_WORD *)(a1 + 110) == 35 && sub_800B0160(a1) )
        return sub_800C2DE0(a1);
      if ( *(char *)(a1 + 77) == -1 )
      {
        if ( *(__int16 *)(a1 + 110) < 36 )
        {
LABEL_64:
          v19 = *(unsigned __int8 *)(a1 + 8);
          *(_BYTE *)(a1 + 543) = 1;
          result = v19 + 1;
LABEL_65:
          *(_BYTE *)(a1 + 8) = result;
          return result;
        }
        *(_BYTE *)(a1 + 8) = 4;
LABEL_67:
        *(_DWORD *)(a1 + 124) = -16384;
        *(_DWORD *)(a1 + 116) = 0;
        *(_BYTE *)(a1 + 543) = 1;
      }
LABEL_71:
      sub_800BB648((_DWORD *)a1);
      v14 = a1;
      return sub_80026A04(v14);
    case 0x12:
      v5 = sub_800B46A4(a1) != 0;
      result = -1;
      if ( v5 )
        return result;
      if ( *(char *)(a1 + 77) != -1 )
        goto LABEL_71;
      return sub_800C1F38(a1);
    default:
      return result;
  }
}

