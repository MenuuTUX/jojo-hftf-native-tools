// sub_800DF778
char *sub_800DF778()
{
  int v0; // $v0

  v0 = (unsigned __int16)word_80066C54-- - 1;
  if ( v0 << 16 != 0 && (unsigned __int16)sub_80025D40() == 0 )
  {
    sub_800E0194();
    nullsub_38(&loc_800E2F54);
    nullsub_38(&loc_800E2F74);
    return (char *)sub_80029300(7u);
  }
  else
  {
    ++word_80066C4A;
    return sub_80023A60();
  }
}

