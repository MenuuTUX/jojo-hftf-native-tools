// sub_800387E8
int __fastcall sub_800387E8(__int16 *a1, int *a2)
{
  int i; // $v0
  bool v5; // dc
  int result; // $v0

  sub_80036104((int)aLoadimage2, a1);
  dword_8005C22C = VSync(-1) + 240;
  dword_8005C230 = 0;
  for ( i = *(_DWORD *)dword_8005C204;
        (i & 0x1000000) != 0 || (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0;
        i = *(_DWORD *)dword_8005C204 )
  {
    v5 = sub_80038604() != 0;
    result = -1;
    if ( v5 )
      return result;
  }
  DMACallback();
  (*(void (__fastcall **)(int, int *))((char *)&off_8005C0C8[536776662] + (_DWORD)off_8005C0E8))((int)a1, a2);
  return 0;
}

