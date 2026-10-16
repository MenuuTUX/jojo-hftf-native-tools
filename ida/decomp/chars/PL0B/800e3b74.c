// sub_800E3B74
int __fastcall sub_800E3B74(int a1)
{
  int v2; // $s1
  char v3; // $v0
  __int16 v4; // $v1
  int result; // $v0
  int v6; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 368) + 380);
  ++*(_BYTE *)(a1 + 7);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800BB2A4(a1, 17);
  sub_800BB30C(a1);
  v3 = *((_BYTE *)dword_800E86CC + *(char *)(v2 + 311));
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 110) = v3;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v6 = *(unsigned __int16 *)(v2 + 106);
    *(_DWORD *)(a1 + 112) = -720896;
    *(_DWORD *)(a1 + 120) = 45056;
    result = v6 + 72;
    *(_WORD *)(a1 + 106) = result;
  }
  else
  {
    v4 = *(_WORD *)(v2 + 106);
    *(_DWORD *)(a1 + 112) = 720896;
    *(_DWORD *)(a1 + 120) = -45056;
    *(_WORD *)(a1 + 106) = v4 - 72;
    return 720896;
  }
  return result;
}

