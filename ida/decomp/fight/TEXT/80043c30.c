// SpuClearReverbWorkArea
int __fastcall SpuClearReverbWorkArea(unsigned int a1)
{
  int v2; // $s5
  int *v3; // $s1
  unsigned int v4; // $a2
  int result; // $v0
  unsigned int v6; // $s1
  unsigned int v7; // $s2
  int v8; // $a0
  int v9; // $s4
  int v10; // $s3
  BOOL v11; // $v0
  unsigned int v12; // $s0
  unsigned int v13; // $a1
  unsigned int v14; // $a2
  int (__fastcall *v15)(_DWORD); // [sp+10h] [-8h]

  v15 = nullptr;
  v2 = 0;
  if ( a1 >= 0xA )
    return -1;
  v3 = &dword_80062F70[a1];
  if ( SpuIsInAllocateArea_(*v3) != 0 )
    return -1;
  if ( a1 != 0 )
  {
    v8 = *v3;
    v6 = (0x10000 - *v3) << dword_80062A08;
    v7 = v8 << dword_80062A08;
  }
  else
  {
    v6 = 16 << dword_80062A08;
    v7 = 65520 << dword_80062A08;
  }
  v9 = dword_800629FC;
  if ( dword_800629FC == 1 )
  {
    dword_800629FC = 0;
    v2 = 1;
  }
  v10 = 1;
  if ( dword_80062A18 != nullptr )
  {
    v15 = dword_80062A18;
    dword_80062A18 = nullptr;
  }
  v11 = v6 < 0x401;
  do
  {
    v12 = 1024;
    if ( v11 )
    {
      v12 = v6;
      v10 = 0;
    }
    spu_t(2, v7, v4);
    spu_t(1, v13, v14);
    spu_t(3, (unsigned int)dword_80062A50, v12);
    v6 -= 1024;
    v7 += 1024;
    WaitEvent();
    v11 = v6 < 0x401;
  }
  while ( v10 != 0 );
  if ( v2 != 0 )
    dword_800629FC = v9;
  result = 0;
  if ( v15 != nullptr )
  {
    dword_80062A18 = v15;
    return 0;
  }
  return result;
}

