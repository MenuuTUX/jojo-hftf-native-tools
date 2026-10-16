// DrawSync
int DrawSync(int mode)
{
  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("DrawSync(%d)...\n", mode);
  return (*(int (__fastcall **)(int))((char *)&off_8005C0E4 + (_DWORD)off_8005C0E8 + 2147106648))(mode);
}

