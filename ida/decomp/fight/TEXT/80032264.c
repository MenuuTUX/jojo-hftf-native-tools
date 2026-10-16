// sub_80032264
int __fastcall sub_80032264(int a1)
{
  char v2; // $v0
  char *v3; // $a0
  char *v4; // $v0
  int v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1

  *(_BYTE *)(a1 + 176) = -124;
  *(_BYTE *)(a1 + 50) = 8;
  *(_WORD *)(a1 + 238) = 4;
  *(_WORD *)(a1 + 240) = 4;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 29) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 30) = 360;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  if ( byte_80066C6C == 5 )
  {
    *(_WORD *)(a1 + 106) = dword_8005BA38[(unsigned __int8)byte_800A1FDF];
    v4 = (char *)dword_8005BA38 + ((4 * (unsigned __int8)byte_800A1FDF) | 2);
  }
  else
  {
    v3 = off_8005BA04;
    *(_WORD *)(a1 + 106) = dword_8005BA10[*off_8005BA04];
    v4 = (char *)dword_8005BA10 + ((4 * *v3) | 2);
  }
  *(_WORD *)(a1 + 110) = *(_WORD *)v4;
  v5 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 114) = 0;
  v6 = *((unsigned __int8 *)dword_8005BA08 + v5);
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = v6;
  if ( v7 == 5 )
  {
    *(_BYTE *)(a1 + 177) = 7;
    *(_BYTE *)(a1 + 29) = 0;
  }
  else
  {
    *(_BYTE *)(a1 + 177) = 15;
  }
  return sub_800258F0(a1, 1u);
}

