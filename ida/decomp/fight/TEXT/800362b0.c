// ClearImage2
int ClearImage2(RECT *rect, unsigned __int8 r, unsigned __int8 g, unsigned __int8 b)
{
  sub_80036104((int)aClearimage2, &rect->x);
  return (*(int (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662]
                                                                             + (_DWORD)off_8005C0E8))(
           *(void (__fastcall **)(int, int))((char *)&off_8005C0B4[536776662] + (_DWORD)off_8005C0E8),
           (int)rect,
           8,
           (b << 16) | (g << 8) | 0x80000000 | r);
}

