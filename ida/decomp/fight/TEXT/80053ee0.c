// sub_80053EE0
int sub_80053EE0()
{
  int (*v0)(void); // $ra
  char v1; // $v0
  char v2; // $v0
  int v3; // $k0
  int v4; // $k0

  if ( dword_800636CC != 0 && (v1 = I_STAT) < 0 )
  {
    if ( dword_800636C0 != 0 )
    {
      v2 = *(_BYTE *)dword_800636C4;
      LOBYTE(JOY_DATA) = *(_BYTE *)dword_800636C4;
      v3 = dword_800636C4 + 1;
    }
    else
    {
      v4 = dword_800636C4;
      v2 = JOY_DATA;
      LOBYTE(JOY_DATA) = 0;
      *(_BYTE *)dword_800636C4 = v2;
      v3 = v4 + 1;
    }
    dword_800636C4 = v3;
    I_STAT = -129;
    JOY_CTRL |= 0x10u;
    *(_BYTE *)dword_800636C8 ^= v2;
    --dword_800636CC;
    ++dword_80063694;
    if ( dword_800636D0 == 0 )
    {
      __asm { cop0    0x10 }
      return (*(int (**)(void))(*MEMORY[0x108] + 136))();
    }
  }
  else
  {
    dword_800636BC = v0;
    v0 = dword_800636BC;
  }
  return v0();
}

