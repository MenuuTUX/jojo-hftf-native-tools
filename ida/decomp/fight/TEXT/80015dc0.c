// sub_80015DC0
int __fastcall sub_80015DC0(int a1)
{
  __int16 v2; // $v1
  char v3; // $s4
  char v4; // $v0
  int v5; // $v0
  int v6; // $v0
  int v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v0
  int result; // $v0
  __int16 v11; // $a2
  __int16 v12; // $a2
  __int16 v13; // $a2
  __int16 v14; // $v0
  __int16 v15; // $a2
  __int16 v16; // [sp+10h] [-8h] BYREF
  __int16 v17; // [sp+12h] [-6h]
  __int16 v18; // [sp+14h] [-4h]
  char v19; // [sp+16h] [-2h]
  char v20; // [sp+17h] [-1h]

  v2 = *(_WORD *)(a1 + 4);
  v3 = word_8006CEBE | word_8006CECE;
  if ( v2 == 0 )
  {
    *(_WORD *)(a1 + 4) = 1;
    byte_80079204 = 1;
    byte_8006D1E0 = 0;
    sub_80024E14();
    sub_80027E64();
    sub_8001EE6C();
    word_800791FC = 32;
    word_800791FE = 32;
    byte_800791F8 = -1;
    byte_800791F9 = 1;
    byte_80079205 = 1;
    byte_800791FB = 0;
    v4 = 3;
    if ( *(_BYTE *)(a1 + 34) == 0 )
      v4 = 2;
    byte_800791FA = v4;
    byte_80079200 = 0;
    byte_80079201 = 0;
    v5 = sub_80025548(0, 49, 6);
    *(_BYTE *)(v5 + 4) = 0;
    *(_DWORD *)(v5 + 128) = &byte_800791F8;
    v6 = sub_80025548(0, 49, 7);
    *(_BYTE *)(v6 + 4) = *(_BYTE *)(a1 + 34) == 0;
    *(_DWORD *)(v6 + 128) = &byte_800791F8;
    goto LABEL_24;
  }
  if ( v2 == 1 )
  {
    if ( sub_800280B0() != 0 )
      ++*(_WORD *)(a1 + 4);
    goto LABEL_24;
  }
  if ( v2 != 2 )
  {
    if ( sub_80027FF4() == 0 )
      goto LABEL_24;
    byte_80079200 = 1;
    if ( *(_BYTE *)(a1 + 34) != 0 )
    {
      if ( byte_800791F9 != 0 )
      {
        if ( byte_800791F9 == 1 )
        {
          *(_WORD *)(a1 + 2) = 2;
          *(_WORD *)(a1 + 4) = 2;
          sub_80024E14();
          goto LABEL_24;
        }
        goto LABEL_23;
      }
    }
    else if ( byte_800791F9 != 0 )
    {
LABEL_23:
      sub_80011334(3, 1u);
      goto LABEL_24;
    }
    v9 = *(_WORD *)(a1 + 2);
    *(_WORD *)(a1 + 4) = 0;
    *(_WORD *)(a1 + 2) = v9 + 1;
    goto LABEL_24;
  }
  sub_80026158((unsigned __int8 *)&byte_800791F8);
  v7 = v3 & 0x40;
  if ( byte_80079205 != byte_800791F9 )
  {
    byte_80079205 = byte_800791F9;
    sub_8002438C(137);
    v7 = v3 & 0x40;
  }
  if ( v7 != 0 )
  {
    sub_8002438C(138);
    v8 = *(_WORD *)(a1 + 4);
    *(_WORD *)(a1 + 6) = 0;
    byte_8006D1E0 = 0;
    *(_WORD *)(a1 + 4) = v8 + 1;
    byte_80079201 = 1;
  }
LABEL_24:
  result = *(unsigned __int16 *)(a1 + 4);
  if ( *(_WORD *)(a1 + 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 34) != 0 )
    {
      v16 = 132;
      v17 = 168;
      v18 = 12;
      v19 = 0;
      v20 = 0;
      sub_80012538((int)&v16, (__int16 *)aDataSave);
      v11 = 16;
      if ( byte_800791F9 == 0 )
        v11 = 12;
      v16 = 168;
      v17 = 136;
      v18 = v11;
      v19 = 0;
      v20 = 0;
      sub_80012538((int)&v16, (__int16 *)aSave);
      v12 = 16;
      if ( byte_800791F9 == 1 )
        v12 = 12;
      v16 = 168;
      v17 = 104;
      v18 = v12;
      v19 = 0;
      v20 = 0;
      sub_80012538((int)&v16, (__int16 *)aNext);
      v13 = 16;
      if ( byte_800791F9 == 2 )
        v13 = 12;
      v14 = 72;
    }
    else
    {
      v16 = 132;
      v17 = 152;
      v18 = 12;
      v19 = 0;
      v20 = 0;
      sub_80012538((int)&v16, (__int16 *)aDataSave);
      v15 = 16;
      if ( byte_800791F9 == 0 )
        v15 = 12;
      v16 = 168;
      v17 = 120;
      v18 = v15;
      v19 = 0;
      v20 = 0;
      sub_80012538((int)&v16, (__int16 *)aSave);
      v13 = 12;
      if ( byte_800791F9 == 0 )
        v13 = 16;
      v14 = 88;
    }
    v16 = 168;
    v17 = v14;
    v18 = v13;
    v19 = 0;
    v20 = 0;
    return sub_80012538((int)&v16, (__int16 *)aMenu);
  }
  return result;
}

