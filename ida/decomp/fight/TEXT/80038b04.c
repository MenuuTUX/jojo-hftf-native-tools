// sub_80038B04
int __fastcall sub_80038B04(int a1)
{
  int i; // $v0
  bool v3; // dc
  int result; // $v0

  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("DrawOTag(%08x)...\n", a1);
  dword_8005C22C = VSync(-1) + 240;
  dword_8005C230 = 0;
  for ( i = *(_DWORD *)dword_8005C204;
        (i & 0x1000000) != 0 || (*(_DWORD *)dword_8005C1F8 & 0x4000000) == 0;
        i = *(_DWORD *)dword_8005C204 )
  {
    v3 = sub_80038604() != 0;
    result = -1;
    if ( v3 )
      return result;
  }
  DMACallback();
  (*(void (__fastcall **)(int))((char *)&off_8005C0C0[536776662] + (_DWORD)off_8005C0E8))(a1);
  return 0;
}

