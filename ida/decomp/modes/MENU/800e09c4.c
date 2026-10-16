// sub_800E09C4
void __fastcall sub_800E09C4(int a1)
{
  __int16 v2; // $v1
  int v3; // $a0
  __int16 v4; // $a2
  __int16 v5; // $a0
  __int16 v6; // $a2
  int v7; // $a0
  __int16 *v8; // $a1
  __int16 v9; // [sp+10h] [-20h] BYREF
  __int16 v10; // [sp+12h] [-1Eh]
  __int16 v11; // [sp+14h] [-1Ch]
  char v12; // [sp+16h] [-1Ah]
  char v13; // [sp+17h] [-19h]

  v9 = 140;
  v10 = 209;
  v11 = 15;
  v12 = 0;
  v13 = 0;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E33F0[4]);
  v11 = v2;
  v9 = 60;
  v10 = 172;
  sub_80012538(v3, (__int16 *)&jpt_800E33F0[7]);
  v4 = 14;
  if ( *(_BYTE *)(a1 + 36) == 1 )
    v4 = 10;
  v11 = v4;
  v9 = 60;
  v10 = 149;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E33F0[10]);
  v5 = 14;
  if ( *(_BYTE *)(a1 + 36) == 2 )
    v5 = 10;
  v11 = v5;
  if ( (unsigned __int8)dword_8006CEB8 == 255 || (unsigned __int8)byte_8006CEC8 == 255 )
    v11 = 16;
  v9 = 60;
  v10 = 126;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E33F0[12]);
  v6 = 14;
  if ( *(_BYTE *)(a1 + 36) == 3 )
    v6 = 10;
  v11 = v6;
  v9 = 60;
  v10 = 103;
  sub_80012538((int)&v9, (__int16 *)&jpt_800E33F0[14]);
  v9 = 188;
  v10 = 172;
  if ( (dword_80066730 & 0x10) != 0 )
  {
    v7 = 10;
    v8 = (__int16 *)&jpt_800E33F0[17];
  }
  else
  {
    v11 = 16;
    v7 = (int)&v9;
    v8 = (__int16 *)&jpt_800E39E4[1];
  }
  sub_80012538(v7, v8);
  v9 = 188;
  JUMPOUT(0x800E0B84);
}

