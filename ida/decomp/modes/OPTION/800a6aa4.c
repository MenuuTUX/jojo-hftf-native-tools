// sub_800A6AA4
int __fastcall sub_800A6AA4(unsigned __int8 *a1)
{
  int *v2; // $v1
  _BYTE v4[16]; // [sp+0h] [-10h]

  v2 = (int *)*a1;
  if ( v2 == (int *)4 )
  {
    sub_800A6B40(a1);
  }
  else if ( v2 == (int *)((char *)&dword_800CDD50[536660140] + 3) )
  {
    a1[1] = 0;
  }
  else
  {
    a1[1] = 1;
    if ( v2 == (int *)2 )
    {
      a1[224] = -64;
      *((_BYTE *)&dword_800CDDD8[536660163] + (_DWORD)a1) = 32;
      a1[232] = 32;
    }
    else
    {
      sub_800A6EC4(a1);
      sub_800A6E94(a1);
    }
  }
  return (*(int (**)(void))&v4[(_DWORD)&dword_8006FC90[536756449]])();
}

