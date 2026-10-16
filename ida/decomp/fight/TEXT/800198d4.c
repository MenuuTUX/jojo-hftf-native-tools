// sub_800198D4
int __fastcall sub_800198D4(int a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 v3; // $v1
  int v4; // $t0
  int v5; // $a1
  char *v6; // $v0
  char *v7; // $t0

  v2 = *(_BYTE *)(a1 + 310);
  if ( v2 != 0 )
  {
    sub_8001ED60(*((_WORD *)dword_80059DBC + *(char *)(a1 + 311)), 1, 1, 8);
    v3 = 8;
  }
  else
  {
    sub_8001ED60(*((_WORD *)dword_80059DBC + *(char *)(a1 + 311)), 0, 0, 0);
    v3 = 0;
  }
  v4 = v2 + 2;
  dword_80089F70[v4] = dword_80079618[v3];
  v5 = v2;
  dword_80089F70[v5] = dword_80079618[v3 + 2];
  dword_80089FB0[v5] = dword_80079618[v3 + 1];
  v6 = &byte_80089F50[2 * v2];
  v7 = &byte_80089F50[2 * v4];
  *v6 = 0;
  v6[1] = 0;
  *v7 = ((v2 << 8) + 384) >> 4;
  v7[1] = 16;
  sub_80019A34(a1);
  return sub_80019588(a1);
}

