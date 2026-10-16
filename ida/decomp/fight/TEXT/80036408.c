// MoveImage
int MoveImage(RECT *rect, int x, int y)
{
  unsigned __int16 v4; // $s2
  int result; // $v0
  int v7; // $a1

  v4 = x;
  sub_80036104((int)aMoveimage, &rect->x);
  result = -1;
  if ( rect->w != 0 )
  {
    if ( rect->h != 0 )
    {
      v7 = *(_DWORD *)&rect->x;
      dword_8005C194 = (y << 16) | v4;
      dword_8005C190 = v7;
      dword_8005C198 = *(_DWORD *)&rect->w;
      return (*(int (__fastcall **)(void (__fastcall *)(int, int), int, int, int))((char *)&off_8005C0B0[536776662]
                                                                                 + (_DWORD)off_8005C0E8))(
               *(void (__fastcall **)(int, int))((char *)&off_8005C0C0[536776662] + (_DWORD)off_8005C0E8),
               (int)dword_8005C188,
               20,
               0);
    }
    else
    {
      return -1;
    }
  }
  return result;
}

