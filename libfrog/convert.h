// SPDX-License-Identifier: GPL-2.0
/*
 * Copyright (c) 2000-2005 Silicon Graphics, Inc.
 * All Rights Reserved.
 */
#ifndef __LIBFROG_CONVERT_H__
#define __LIBFROG_CONVERT_H__

int64_t	cvt_s64(const char *s, int base);
int32_t	cvt_s32(const char *s, int base);
int16_t	cvt_s16(const char *s, int base);

uint64_t cvt_u64(const char *s, int base);
uint32_t cvt_u32(const char *s, int base);
uint16_t cvt_u16(const char *s, int base);

long long cvtnum(size_t blocksize, size_t sectorsize, const char *s);
void cvtstr(double value, char *str, size_t sz);
time64_t cvttime(const char *s);

uid_t uid_from_string(const char *user);
gid_t gid_from_string(const char *group);
prid_t prid_from_string(const char *project);

#define EXABYTES(x)	((unsigned long long)(x) << 60)
#define PETABYTES(x)	((unsigned long long)(x) << 50)
#define TERABYTES(x)	((unsigned long long)(x) << 40)
#define GIGABYTES(x)	((unsigned long long)(x) << 30)
#define MEGABYTES(x)	((unsigned long long)(x) << 20)
#define KILOBYTES(x)	((unsigned long long)(x) << 10)

#endif	/* __LIBFROG_CONVERT_H__ */
