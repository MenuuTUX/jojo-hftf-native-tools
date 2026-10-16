// sub_8004D710
int sub_8004D710()
{
  DslLOC *v0; // $v0
  char v1; // $s0
  char v2; // $v0
  DslLOC *v3; // $s1

  DsReadyCallback(nullptr);
  v0 = (DslLOC *)sub_8004A3DC();
  dword_80063548 = DsPosToInt(v0);
  v1 = sub_8004A3CC();
  v3 = (DslLOC *)sub_8004A3DC();
  v2 = CdMode();
  return sub_80049824(v1, v3, v2, (int)sub_8004D788, -1);
}

