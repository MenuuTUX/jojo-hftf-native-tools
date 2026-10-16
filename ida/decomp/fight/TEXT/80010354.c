// sub_80010354
int sub_80010354()
{
  ResetCallback();
  StopCallback();
  SetDispMask(0);
  sub_80039C08();
  ResetGraph(0);
  SetVideoMode(0);
  sub_80012CF0();
  sub_80010F60();
  sub_800170A4();
  sub_80023860();
  sub_80023924();
  return VSyncCallback(f);
}

