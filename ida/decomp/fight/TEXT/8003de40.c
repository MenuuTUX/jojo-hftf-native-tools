// _err_math
int __fastcall err_math(int a1, int a2)
{
  dword_800627D8 = a1;
  dword_800627DC = a2;
  if ( a1 == 33 || a1 == 34 )
    DeliverEvent();
  return 0;
}

