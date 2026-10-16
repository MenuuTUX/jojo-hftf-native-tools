// sub_800388D4
int __fastcall sub_800388D4(__int16 *a1, _DWORD *a2)
{
  int i; // $v0
  bool v5; // dc
  int result; // $v0

  sub_80036104((int)aStoreimage, a1);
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
  (*(void (__fastcall **)(int, _DWORD *))((char *)&off_8005C0C4[536776662] + (_DWORD)off_8005C0E8))((int)a1, a2);
  return 0;
}

