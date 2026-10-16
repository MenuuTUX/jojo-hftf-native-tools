// sub_800DF4CC
int sub_800DF4CC()
{
  char *v0; // $v0
  __int16 v1; // $v1
  _WORD *v2; // $a0

  if ( (byte_80066C6A[0] & 1) != 0 )
  {
    v0 = &byte_8006CEB8;
    v1 = word_8006CEBE;
    v2 = &loc_800E2A58;
  }
  else
  {
    v0 = &byte_8006CEC8;
    v1 = word_8006CECE;
    v2 = &loc_800E2A78;
  }
  v2[8] = v1;
  v2[7] = *((_WORD *)v0 + 1);
  if ( (v2[8] & 0x100) != 0 )
  {
    word_80066C4C = 5;
    word_80066C4E = 0;
    return sub_800DF624();
  }
  else
  {
    sub_800DF950();
    sub_800E0054();
    sub_80029300(7u);
    return sub_8001F0A8();
  }
}

