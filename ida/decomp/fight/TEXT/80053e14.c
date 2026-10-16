// sub_80053E14
int sub_80053E14()
{
  int (*v0)(void); // $ra
  _DWORD *v1; // $v0
  _DWORD *v2; // $t2

  dword_800636BC = v0;
  if ( dword_800636B8 != 0 && sub_80053EA0() != 0 )
  {
    v1 = (_DWORD *)dword_800636B8;
    v2 = &loc_80053FF4;
    do
      *v1++ = *v2++;
    while ( v2 != (_DWORD *)&loc_80054000 );
    FlushCache();
  }
  return dword_800636BC();
}

