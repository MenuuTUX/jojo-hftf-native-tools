// DrawOTagEnv
_BYTE *__fastcall DrawOTagEnv(int a1, int a2)
{
  char *v4; // $v1

  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("DrawOTagEnv(%08x,&08x)...\n", a1);
  sub_800370E0(a2 + 28, (__int16 *)a2);
  v4 = off_8005C0E8;
  *(_DWORD *)(a2 + 28) = *(_DWORD *)(a2 + 28) & 0xFF000000 | a1 & 0xFFFFFF;
  (*(void (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662] + (_DWORD)v4))(
    *(void (__fastcall **)(int, int))((char *)&off_8005C0C0[536776662] + (_DWORD)v4),
    a2 + 28,
    64,
    0);
  return memcpy(dword_8005C100, (char *)a2, sizeof(dword_8005C100));
}

