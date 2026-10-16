// sub_800FAEA8
void sub_800FAEA8()
{
  char v0; // $v0
  int v1; // $s0
  unsigned __int16 *v2; // $s1
  int v3; // $s3

  if ( (v0 & 0xB0) == 0 || *v2 >= 0x97u )
  {
    *(_BYTE *)(v1 + 7) = 4;
    *(_BYTE *)(v3 + 543) = 1;
    sub_80029714((unsigned __int8 *)v1, 0, 1);
    sub_80024104(v1, 278);
    if ( *v2 < 0x1Eu )
      *(_BYTE *)(v1 + 519) = 0;
    if ( *v2 < 0x3Cu )
      *(_BYTE *)(v1 + 519) = 1;
    if ( *v2 >= 0x78u )
    {
      *(_BYTE *)(v1 + 519) = 3;
      *(_WORD *)(v1 + 14) = 1;
    }
    else
    {
      *(_BYTE *)(v1 + 519) = 2;
    }
    sub_800BB2A4(v1, *((_BYTE *)&dword_800FD610 + *(unsigned __int8 *)(v1 + 519)));
    sub_800BB30C(v1);
    sub_800268BC(v1, (int)off_80101418);
    JUMPOUT(0x800FB0AC);
  }
  JUMPOUT(0x800FB0F4);
}

