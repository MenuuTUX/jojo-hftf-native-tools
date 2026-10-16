// sub_800389C0
int __fastcall sub_800389C0(int a1, unsigned __int16 a2, int a3)
{
  int i; // $v0
  bool v7; // dc
  int result; // $v0
  int v9; // $a1

  sub_80036104((int)aMoveimage, (__int16 *)a1);
  dword_8005C22C = VSync(-1) + 240;
  dword_8005C230 = 0;
  for ( i = *(_DWORD *)dword_8005C204;
        (i & 0x1000000) != 0 || (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0;
        i = *(_DWORD *)dword_8005C204 )
  {
    v7 = sub_80038604() != 0;
    result = -1;
    if ( v7 )
      return result;
  }
  DMACallback();
  result = -1;
  if ( *(_WORD *)(a1 + 4) != 0 )
  {
    if ( *(_WORD *)(a1 + 6) != 0 )
    {
      v9 = *(_DWORD *)a1;
      dword_8005C194 = (a3 << 16) | a2;
      dword_8005C190 = v9;
      dword_8005C198 = *(_DWORD *)(a1 + 4);
      (*(void (__fastcall **)(int))((char *)&off_8005C0C0[536776662] + (_DWORD)off_8005C0E8))((int)dword_8005C188);
      return 0;
    }
    else
    {
      return -1;
    }
  }
  return result;
}

