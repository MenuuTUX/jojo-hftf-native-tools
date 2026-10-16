// StoreImage
int StoreImage(RECT *rect, unsigned int *p)
{
  sub_80036104((int)aStoreimage, &rect->x);
  return (*(int (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662]
                                                                             + (_DWORD)off_8005C0E8))(
           *(void (__fastcall **)(int, int))((char *)&off_8005C0C4[536776662] + (_DWORD)off_8005C0E8),
           (int)rect,
           8,
           (int)p);
}

