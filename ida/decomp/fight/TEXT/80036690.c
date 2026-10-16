// DrawOTag
void DrawOTag(unsigned int *p)
{
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("DrawOTag(%08x)...\n", p);
  (*(void (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662]
                                                                       + (_DWORD)off_8005C0E8))(
    *(void (__fastcall **)(int, int))((char *)&off_8005C0C0[536776662] + (_DWORD)off_8005C0E8),
    (int)p,
    0,
    0);
}

