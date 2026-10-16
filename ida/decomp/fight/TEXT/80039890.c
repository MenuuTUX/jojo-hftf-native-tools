// SetSemiTrans
void SetSemiTrans(void *p, int abe)
{
  char v2; // $v0

  if ( abe != 0 )
    v2 = *((_BYTE *)p + 7) | 2;
  else
    v2 = *((_BYTE *)p + 7) & 0xFD;
  *((_BYTE *)p + 7) = v2;
}

