// sub_800E4250
int __fastcall sub_800E4250(int a1, unsigned __int8 a2, char a3)
{
  int *v3; // $a1
  int v4; // $a3
  __int16 v5; // $a1
  int v6; // $v0
  char v7; // $v1
  int result; // $v0

  v3 = &dword_800E6624[a2];
  v4 = *(unsigned __int16 *)v3;
  v5 = *((_WORD *)v3 + 1);
  v6 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  v7 = a3;
  if ( *(_BYTE *)(v6 + 11) != 0 )
    v7 = 1 - a3;
  if ( v7 != 0 )
    result = HIWORD(dword_80066CE8) - v4 + 384;
  else
    result = HIWORD(dword_80066CE8) + v4;
  *(_WORD *)(a1 + 106) = result;
  *(_WORD *)(a1 + 110) = v5;
  return result;
}

