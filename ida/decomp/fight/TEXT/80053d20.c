// sub_80053D20
int __fastcall sub_80053D20(int a1, int a2, int a3, int a4)
{
  int (*v4)(void); // $ra
  _DWORD *v5; // $v0
  _DWORD *v6; // $t2
  _DWORD *v7; // $v0
  int (*v8)(); // $t2

  dword_800636BC = v4;
  index = 0;
  dword_800636C0 = a1;
  dword_800636C4 = a2;
  dword_800636CC = a3;
  dword_800636C8 = a4;
  if ( dword_800636B8 == 0 )
    dword_800636B8 = *(_DWORD *)(MEMORY[0xB0]() + 24) + 112;
  if ( sub_80053EA0() == 0 )
  {
    v5 = (_DWORD *)dword_800636B8;
    v6 = &loc_80053FF4;
    do
      *v6++ = *v5++;
    while ( v6 != (_DWORD *)&loc_80054000 );
    v7 = (_DWORD *)dword_800636B8;
    v8 = sub_80053E8C;
    do
    {
      *v7 = *(_DWORD *)v8;
      v8 = (int (*)())((char *)v8 + 4);
      ++v7;
    }
    while ( (char *)v8 != (char *)&loc_80053E9C );
    FlushCache();
  }
  return dword_800636BC();
}

