// SsSetSerialAttr
int __fastcall SsSetSerialAttr(int a1, char a2, char a3)
{
  int v3; // $v0
  int v5[10]; // [sp+10h] [-28h] BYREF

  if ( a1 << 24 != 0 )
    goto LABEL_6;
  if ( a2 == 0 )
  {
    v5[0] = 512;
    v5[6] = a3;
  }
  v3 = a1 << 24;
  if ( a2 == 1 )
  {
    v5[0] = 256;
    v5[5] = a3;
LABEL_6:
    v3 = a1 << 24;
  }
  if ( v3 >> 24 == 1 )
  {
    if ( a2 == 0 )
    {
      v5[0] = 0x2000;
      v5[9] = a3;
    }
    if ( a2 == 1 )
    {
      v5[0] = 4096;
      v5[8] = a3;
    }
  }
  return SpuSetCommonAttr(v5);
}

