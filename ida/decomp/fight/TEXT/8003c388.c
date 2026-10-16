// sub_8003C388
void __fastcall sub_8003C388(int a1, int a2)
{
  int v2; // [sp+10h] [-8h]

  v2 = a2 << 15;
  if ( dword_80062780 < a1 )
  {
    while ( --v2 != -1 )
    {
      if ( dword_80062780 >= a1 )
        return;
    }
    puts(aVsyncTimeout);
    ChangeClearPAD();
    ChangeClearRCnt();
  }
}

