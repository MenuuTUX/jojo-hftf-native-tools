// SpuIsTransferCompleted
void __fastcall SpuIsTransferCompleted(int a1)
{
  int v2; // $v0
  bool v3; // dc
  int v4; // $v0

  if ( dword_80062970 != 1 && dword_80062A14 != 1 )
  {
    TestEvent();
    if ( a1 == 1 )
    {
      v3 = v2 != 0;
      v2 = 1;
      if ( !v3 )
      {
        do
        {
          TestEvent();
          v3 = v4 == 0;
          v2 = 1;
        }
        while ( v3 );
      }
    }
    else if ( v2 != 1 )
    {
      return;
    }
    dword_80062A14 = v2;
  }
}

