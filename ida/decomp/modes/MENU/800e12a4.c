// sub_800E12A4
// write access to const memory has been detected, the output may be wrong!
int sub_800E12A4()
{
  *(&loc_800E78A0 + 1) = 960;
  *(&loc_800E78A4 + 1) = 0;
  loc_800E78A4 = 0;
  return -2146566144;
}

