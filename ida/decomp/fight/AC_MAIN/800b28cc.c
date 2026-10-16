// sub_800B28CC
int __fastcall sub_800B28CC(int a1)
{
  int v2; // $s0
  int v3; // $a2
  int v4; // $a1
  char v5; // $v0
  __int16 v6; // $v1
  int result; // $v0
  char v8; // $v0
  int v9; // $v1
  __int16 v10; // $v1
  __int16 v11; // $a1
  __int16 v12; // $v1
  int v13; // $a0
  __int16 v14; // $a1
  int v15; // $v1
  __int16 v16; // $v0
  char v17; // $v1
  __int16 v18; // $v1
  char v19; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  *(_BYTE *)(a1 + 514) = 1;
  *(_BYTE *)(v2 + 514) = 1;
  *(_WORD *)(v2 + 460) = *(_WORD *)(a1 + 460);
  *(_WORD *)(v2 + 462) = *(_WORD *)(a1 + 462);
  *(_WORD *)(v2 + 470) = *(_WORD *)(a1 + 470);
  v4 = *(unsigned __int8 *)(a1 + 7);
  if ( *(_BYTE *)(a1 + 7) == 0 )
  {
    *(_BYTE *)(a1 + 7) = v4 + 1;
    *(_BYTE *)(a1 + 563) = 40;
    *(_BYTE *)(a1 + 263) = 30;
    sub_800BB27C(a1);
    sub_800BB27C(v2);
    *(_BYTE *)(a1 + 508) = 0;
    *(_BYTE *)(v2 + 508) = 0;
    *(_WORD *)(v2 + 590) = 0;
    *(_WORD *)(v2 + 592) = 0;
    *(_BYTE *)(v2 + 506) = 0;
    v5 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(a1 + 11) = v5;
    v6 = *(_WORD *)(v2 + 132);
    *(_BYTE *)(v2 + 502) = v5;
    *(_BYTE *)(v2 + 11) = v5;
    *(_WORD *)(v2 + 110) = 35;
    *(_WORD *)(v2 + 240) = 63;
    *(_WORD *)(v2 + 238) = 63;
    *(_BYTE *)(v2 + 224) = 0x80;
    *(_BYTE *)(v2 + 228) = 0x80;
    *(_BYTE *)(v2 + 232) = 0x80;
    *(_BYTE *)(v2 + 318) = 0;
    *(_BYTE *)(v2 + 319) = 0;
    *(_BYTE *)(v2 + 184) = 0;
    *(_BYTE *)(v2 + 604) = 0;
    *(_WORD *)(v2 + 30) = v6;
    byte_800CDD48[*(char *)(a1 + 310)] = 0;
    *((_BYTE *)&word_800CDD4A + *(char *)(a1 + 310)) = 0;
    sub_80024104(a1, 264);
    if ( *(_WORD *)(a1 + 110) == 35 )
      return sub_800B4AD0(a1, 0x28u);
    else
      return sub_800B4AD0(a1, 0x15u);
  }
  switch ( v4 )
  {
    case 1:
      v8 = 2;
      if ( *(_BYTE *)(a1 + 311) != 0 || (v8 = v4 + 1, *(char *)(a1 + 77) == -1) )
      {
        *(_BYTE *)(a1 + 7) = v8;
        sub_800BC074(a1, -7, 80);
        sub_800C70B0(a1);
      }
      return sub_80026A04(a1);
    case 2:
      v9 = *(char *)(a1 + 311);
      if ( v9 == 4 || v9 == 6 || v9 == 7 )
      {
        *(_BYTE *)(a1 + 7) = 4;
        return 4;
      }
      result = v4 + 1;
      if ( byte_80066CB0 == 0 )
      {
        *(_BYTE *)(a1 + 7) = result;
        return result;
      }
      v10 = *(_WORD *)(a1 + 470);
      if ( (v10 & 0x80) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        if ( (v10 & 0x10) == 0 )
        {
          if ( (v10 & 0x20) == 0 )
            goto LABEL_21;
          v11 = 2;
        }
      }
      sub_80024880(a1, v11);
LABEL_21:
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 28))(v2) == 0 )
      {
        if ( sub_800C36F4(v2) )
          return (int)sub_800B2E14(a1);
        return sub_80026A04(a1);
      }
      return (int)sub_800B2F0C(a1);
    case 3:
      if ( sub_800B2D50(a1) == 0 || (*(_WORD *)(a1 + 460) & 0x40) == 0 )
      {
        result = *(unsigned __int8 *)(a1 + 7) + 1;
        *(_BYTE *)(a1 + 7) = result;
        return result;
      }
      v12 = *(_WORD *)(a1 + 470);
      v13 = a1;
      if ( (v12 & 0x80) != 0 )
      {
        v14 = 0;
      }
      else
      {
        v14 = 1;
        if ( (v12 & 0x10) == 0 )
        {
          v13 = a1;
          if ( (v12 & 0x20) == 0 )
            goto LABEL_34;
          v14 = 2;
        }
      }
      sub_80024880(v13, v14);
LABEL_34:
      if ( (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 28))(v2) == 0 )
      {
        if ( sub_800C36F4(v2) )
          sub_800B2E14(a1);
        return sub_80026A04(a1);
      }
      return (int)sub_800B2F0C(a1);
    default:
      break;
  }
  *(_WORD *)(v2 + 238) = 63;
  *(_WORD *)(v2 + 240) = 63;
  *(_BYTE *)(a1 + 263) = 16;
  *(_BYTE *)(v2 + 263) = 16;
  *(_BYTE *)(a1 + 515) = 1;
  *(_BYTE *)(v2 + 515) = 1;
  *(_BYTE *)(v2 + 1) = 1;
  *(_BYTE *)v2 = 1;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v2 + 506) = 22;
  *(_BYTE *)(v2 + 517) = 1;
  *(_WORD *)(v2 + 5) = 1;
  *(_BYTE *)(v2 + 7) = 0;
  *(_BYTE *)(v2 + 8) = 0;
  *(_BYTE *)(v2 + 10) = 0;
  *(_BYTE *)(v2 + 9) = 0;
  *((_BYTE *)&word_800CDD4A + *(char *)(a1 + 310)) = 0;
  v15 = *(char *)(a1 + 311);
  if ( v15 == 4 || v15 == 6 || v15 == 7 )
  {
    v16 = *(_WORD *)(a1 + 106);
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(v2 + 106) = v16;
    *(_WORD *)(v2 + 110) = *(_WORD *)(a1 + 110);
    *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
    v17 = *(_BYTE *)(a1 + 502);
    *(_BYTE *)(v2 + 507) = 1;
    *(_BYTE *)(v2 + 502) = v17;
    *(_BYTE *)(a1 + 507) = 1;
    sub_800B4AD0(v2, 0x28u);
  }
  else
  {
    if ( v15 == 8 )
    {
      if ( *(__int16 *)(v3 + 106) >= *(__int16 *)(v2 + 106) )
      {
        *(_BYTE *)(v2 + 11) = 1;
        *(_BYTE *)(v2 + 502) = 1;
      }
      else
      {
        *(_BYTE *)(v2 + 11) = 0;
        *(_BYTE *)(v2 + 502) = 0;
      }
      *(_WORD *)(v2 + 110) = 35;
      *(_BYTE *)(v2 + 507) = 0;
    }
    else
    {
      v18 = *(_WORD *)(a1 + 106);
      *(_WORD *)(v2 + 110) = 35;
      *(_WORD *)(v2 + 106) = v18;
      *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
      v19 = *(_BYTE *)(a1 + 502);
      *(_BYTE *)(v2 + 507) = 0;
      *(_BYTE *)(v2 + 502) = v19;
    }
    *(_BYTE *)(a1 + 507) = 0;
  }
  return sub_800AF7EC(a1);
}

