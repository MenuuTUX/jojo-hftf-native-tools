// sub_800DF3FC
int __fastcall sub_800DF3FC(int a1, int a2)
{
  char *v2; // $v0
  __int16 v3; // $v1
  _WORD *v4; // $a0

  if ( (byte_80066C6A[a2 + 2147062712] & 1) != 0 )
  {
    v2 = &byte_8006CEB8;
    v3 = word_8006CEBE;
    v4 = &loc_800E2A78;
  }
  else
  {
    v2 = &byte_8006CEC8;
    v3 = word_8006CECE;
    v4 = &loc_800E2A58;
  }
  v4[8] = v3;
  v4[7] = *((_WORD *)v2 + 1);
  if ( (v4[8] & 0x100) != 0 )
  {
    *(__int16 *)((char *)&word_80066C4C + a2 + 2147062712) = 5;
    *(__int16 *)((char *)&word_80066C4E + a2 + 2147062712) = 0;
    return sub_800DF624();
  }
  else if ( (v4[8] & 0x800) != 0 )
  {
    return sub_800DFAD4();
  }
  else
  {
    sub_800DF6A8();
    sub_800E0054();
    sub_80029300(7u);
    return sub_8001F0A8();
  }
}

