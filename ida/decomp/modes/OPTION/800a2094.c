// sub_800A2094
void __fastcall sub_800A2094(int a1, _BYTE *a2)
{
  __int16 v3; // $v1
  __int16 v4; // $a2
  __int16 v5; // $a2
  __int16 v6; // [sp+18h] [-8h] BYREF
  __int16 v7; // [sp+1Ah] [-6h]
  __int16 v8; // [sp+1Ch] [-4h]
  char v9; // [sp+1Eh] [-2h]
  char v10; // [sp+1Fh] [-1h]

  v7 = 202;
  v6 = 126;
  v10 = 0;
  v9 = 0;
  v8 = 15;
  sub_80012538((int)&v6, (__int16 *)aOptionMode);
  v6 = 126;
  v7 = 162;
  v3 = 13;
  if ( *a2 == 0 )
    v3 = 12;
  v8 = v3;
  sub_80012538((int)&v6, (__int16 *)aGameOption);
  v6 = 132;
  v7 = 138;
  v4 = 13;
  if ( *a2 == 1 )
    v4 = 12;
  v8 = v4;
  sub_80012538((int)&v6, (__int16 *)aKeyConfig_1);
  v6 = 108;
  v7 = 114;
  v5 = 13;
  if ( *a2 == 2 )
    v5 = 12;
  v8 = v5;
  sub_80012538((int)&v6, (__int16 *)aDisplayAdjust);
  v6 = 168;
  v7 = 90;
  JUMPOUT(0x800A2194);
}

