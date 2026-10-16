// sub_80037634
int __fastcall sub_80037634(_WORD *a1, unsigned int a2)
{
  __int16 v3; // $a0
  __int16 v4; // $v0
  int v5; // $v1
  __int16 v6; // $a0
  BOOL v7; // $v0
  __int16 v8; // $v1
  int v9; // $v0
  int v10; // $a0
  int v11; // $v0
  int v12; // $a0

  v3 = a1[2];
  if ( v3 < 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = word_8005C0F4 - 1;
    if ( word_8005C0F4 - 1 >= v3 )
      v4 = v3;
  }
  v5 = (__int16)a1[3];
  v6 = a1[3];
  a1[2] = v4;
  if ( v5 < 0 )
  {
    v8 = 0;
  }
  else
  {
    v7 = word_8005C0F6 - 1 < v5;
    v8 = word_8005C0F6 - 1;
    if ( !v7 )
      v8 = v6;
  }
  v9 = *a1 & 0x3F;
  a1[3] = v8;
  if ( v9 != 0 || (a1[2] & 0x3F) != 0 )
  {
    dword_80095A58 = (unsigned int)&dword_80095A80 & 0xFFFFFF | 0x8000000;
    dword_80095A68 = -436207616;
    dword_80095A5C = -486539264;
    dword_80095A60 = -452984833;
    dword_80095A64 = -452984832;
    v10 = *(_DWORD *)dword_8005C1F8;
    dword_80095A70 = a2 & 0xFFFFFF | 0x60000000;
    dword_80095A6C = v10 & 0x7FF | (a2 >> 31 << 10) | 0xE1000000;
    dword_80095A74 = *(_DWORD *)a1;
    v11 = *((_DWORD *)a1 + 1);
    dword_80095A80 = 0x3FFFFFF;
    dword_80095A78 = v11;
    dword_80095A84 = sub_80037DE0(3) | 0xE3000000;
    dword_80095A88 = sub_80037DE0(4) | 0xE4000000;
    dword_80095A8C = sub_80037DE0(5) | 0xE5000000;
  }
  else
  {
    dword_80095A58 = 100663295;
    dword_80095A5C = -436207616;
    v12 = *(_DWORD *)dword_8005C1F8;
    dword_80095A64 = a2 & 0xFFFFFF | 0x2000000;
    dword_80095A60 = v12 & 0x7FF | (a2 >> 31 << 10) | 0xE1000000;
    dword_80095A68 = *(_DWORD *)a1;
    dword_80095A6C = *((_DWORD *)a1 + 1);
  }
  sub_80037D98((int)&dword_80095A58);
  return 0;
}

