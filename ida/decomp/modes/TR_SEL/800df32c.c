// sub_800DF32C
int __fastcall sub_800DF32C(_BYTE *a1)
{
  int v1; // $v0
  char *v2; // $a1
  char *v3; // $v0
  __int16 v4; // $v1
  _WORD *v5; // $a0

  v2 = (char *)&word_80066C48 + v1 + 2147090432;
  if ( (byte_80066C6A[v1 + 2147090432] & 1) != 0 )
  {
    v3 = &byte_8006CEB8;
    v4 = word_8006CEBE;
    v5 = &loc_800E2A58;
  }
  else
  {
    v3 = &byte_8006CEC8;
    v4 = word_8006CECE;
    v5 = &loc_800E2A78;
  }
  v5[8] = v4;
  v5[7] = *((_WORD *)v3 + 1);
  if ( (v5[8] & 0x100) != 0 )
  {
    *(__int16 *)((char *)&word_80066C4C + (_DWORD)v2 + 2147062712) = 5;
    *(__int16 *)((char *)&word_80066C4E + (_DWORD)v2 + 2147062712) = 0;
    return sub_800DF624();
  }
  else if ( (v5[8] & 0x800) != 0 )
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

