// sub_80025724
int __fastcall sub_80025724(int a1)
{
  _BYTE *v2; // $s0
  int v3; // $v1
  int v4; // $v0
  unsigned int v5; // $v1
  _DWORD *v6; // $a0
  unsigned int v7; // $v1
  _DWORD *v8; // $a0
  _BYTE *v9; // $v1
  int result; // $v0

  v2 = *(_BYTE **)(16 * *(unsigned __int8 *)(a1 + 25) + dword_80066E0C + 8);
  sub_80025A50(a1, 0);
  ++*v2;
  v3 = *(unsigned __int8 *)(a1 + 27);
  *(_DWORD *)a1 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 20) = 0;
  v4 = *((_BYTE *)dword_8005A8AC + v3) & 1;
  v5 = 0;
  if ( v4 != 0 )
  {
    v6 = (_DWORD *)(a1 + 192);
    do
    {
      *v6 = 0;
      ++v5;
      ++v6;
    }
    while ( v5 < 0x10 );
  }
  v7 = 0;
  if ( (*((_BYTE *)dword_8005A8AC + *(unsigned __int8 *)(a1 + 27)) & 4) != 0 )
  {
    v8 = (_DWORD *)(a1 + 160);
    do
    {
      *v8 = 0;
      ++v7;
      ++v8;
    }
    while ( v7 < 8 );
  }
  v9 = (char *)dword_8005A8AC + *(unsigned __int8 *)(a1 + 27);
  result = *v9 & 2;
  if ( (*v9 & 2) != 0 )
    *(_WORD *)(a1 + 256) = 0;
  return result;
}

