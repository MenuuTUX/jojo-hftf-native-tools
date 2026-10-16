// SetDispMask
void SetDispMask(int mask)
{
  unsigned int v2; // $a0

  if ( (unsigned __int8)byte_8005C0F2 >= 2u )
    off_8005C0EC("SetDispMask(%d)...\n", mask);
  if ( mask == 0 )
    sub_80038C28(&word_8005C15C, -1, 20);
  v2 = 50331649;
  if ( mask != 0 )
    v2 = 50331648;
  (*(void (__fastcall **)(unsigned int))((char *)&off_8005C0B8[536776662] + (_DWORD)off_8005C0E8))(v2);
}

