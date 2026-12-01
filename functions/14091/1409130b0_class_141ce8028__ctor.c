/* class_141ce8028::class_141ce8028 @ 0x1409130b0
 * name: class_141ce8028::class_141ce8028 (vtable); C name class_141ce8028__ctor
 * 794 bytes, 21 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d0670, unwind sub_1419d06a0, unwind sub_1419d06b0
 * calls:
 *   0x1409131bb sub_140903f20
 *   0x1409131f4 sub_14091bc50
 *   0x140913238 sub_1402d7bd0
 *   0x140913258 sub_140324c10
 *   0x1409133a1 sub_140921010
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ce3940 g_141ce3940 stored
 *   0x141ce7f08 g_141ce7f08 stored
 *   0x141ce7f90 g_141ce7f90 stored
 *   0x141ce8028 g_141ce8028 stored
 *   0x1422c3e94 g_1422c3e94 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f69bc g_1424f69bc read 4
 * constructor candidate of class_141ce8028 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce8028__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x1c_32, f0x20_64, f0x24_32, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x50_64, f0x54_32, f0x58_64, f0x60_64, … (29 in all) */

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x280_64, f0x300_64, f0x494_32, f0x498_32, f0x49c_32, f0x4e8_32, f0x780_32, f0x784_8 */

struct s_1409130b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409130b0_32) == 316, "");

// 0x1409130b0 class_141ce8028__ctor (794 bytes)
// likely: the result (heuristic)
struct class_141ce8028 *class_141ce8028__ctor(struct class_141ce8028 *this, struct class_141cdf598 *a2)
{
    uint32_t v1, v2, v10;
    int32_t v3, v4, v5, v6, v7, v14, v15, v17;
    uint64_t v8, v9, v11, v16;
    void *v12, *v13;

    this->vt = (void *)&g_141ce3940;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = a2->f0x300_64;
    this->f0x50_32 = a2->f0x498_32;
    this->f0x54_32 = a2->f0x49c_32;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = a2->f0x280_64;
    this->f0x70_32 = 0;
    this->f0x74_32 = (a2->f0x18c_32 & 0xc000) != 0;
    this->f0x78_32 = 0;
    this->f0x7c_32 = a2->f0x780_32;
    this->f0x80_32 = a2->f0x784_8;
    this->f0x84_32 = (a2->f0x4e8_32 >> 29) & 1;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        this->f0x50_64 = 0xffffffffffffffff;
    }
    v1 = *(uint32_u *)&g_1422c3e94;
    if (v1 != 0) {
        if (v1 == 2) {
            this->f0x84_32 = 1;
        }
    } else {
        this->f0x84_32 = 0;
    }
    v2 = a2->f0x494_32;
    this->f0x1c_32 = v2;
    this->f0x24_32 = v2;
    if (*(uint32_u *)&g_1424f69bc == 0) {
        this->f0x84_32 = 0;
    }
    sub_140903f20(this, a2);
    this->vt = (void *)&g_141ce8028;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    sub_14091bc50((void *)this + 136, *(uint32_u *)(this->f0x68_64 + 312));
    if (*(int32_u *)(this->f0x68_64 + 312) >= 1) {
        v3 = 0;
        do {
            v4 = this->f0x90_32;
            v5 = v4 + 1;
            this->f0x90_32 = v5;
            v6 = this->f0x94_32;
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 352);
                this->f0x94_32 = v7;
                v8 = this->f0x88_64;
                if (v8 != 0 || v7 >= 1) {
                    this->f0x88_64 = sub_140324c10(v8, (uint32_t)(v7 * 352), 8) /* likely */;
                }
            }
            v9 = (int64_t)v4 * 352 + this->f0x88_64;
            if (v9 != 0) {
                v10 = this->f0x74_32;
                v11 = this->f0x68_64;
                *(uint64_u *)v9 = v11;
                *(uint32_u *)(v9 + 8) = v3;
                *(uint32_u *)(v9 + 12) = v10;
                *(uint64_u *)(v9 + 32) = 0;
                *(uint64_u *)(v9 + 40) = 0;
                v12 = (void *)(v9 + 48);
                *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
                *(uint64_u *)(v9 + 56) = 0;
                *(ptr_u *)(v9 + 16) = (void *)&g_141ce7f08;
                *(uint32_u *)(v9 + 64) = 0;
                *(uint32_u *)(v9 + 68) = v3;
                *(uint64_u *)(v9 + 72) = v11;
                *(uint64_u *)(v9 + 96) = 0;
                *(uint64_u *)(v9 + 104) = 0;
                v13 = (void *)(v9 + 112);
                *(uint32_u *)v13 = *(uint32_u *)v13 & 0xfffffffe;
                *(uint64_u *)(v9 + 120) = 0;
                *(ptr_u *)(v9 + 80) = (void *)&g_141ce7f90;
                *(uint32_u *)(v9 + 128) = v3;
                *(uint64_u *)(v9 + 136) = v11;
                *(uint64_u *)(v9 + 144) = 0;
                *(uint64_u *)(v9 + 152) = 0;
                *(uint64_u *)(v9 + 160) = 0;
                *(uint64_u *)(v9 + 168) = 0;
                *(uint64_u *)(v9 + 176) = 0;
                *(uint64_u *)(v9 + 184) = 0;
                *(uint64_u *)(v9 + 192) = 0;
                *(uint64_u *)(v9 + 200) = 0;
                *(uint64_u *)(v9 + 224) = 0;
                *(uint64_u *)(v9 + 232) = 0;
                *(uint64_u *)(v9 + 240) = 0;
                *(uint64_u *)(v9 + 248) = 0;
                *(uint64_u *)(v9 + 256) = 0;
                *(uint64_u *)(v9 + 264) = 0;
                *(uint64_u *)(v9 + 272) = 0;
                *(uint64_u *)(v9 + 280) = 0;
                *(uint64_u *)(v9 + 288) = 0;
                *(uint64_u *)(v9 + 296) = 0;
                *(uint64_u *)(v9 + 320) = 0;
                *(uint64_u *)(v9 + 328) = 0;
                *(uint64_u *)(v9 + 336) = 0;
                *(uint64_u *)(v9 + 344) = 0;
            }
            v14 = v3 + 1;
            v3 = v14;
        } while (v3 < *(int32_u *)(this->f0x68_64 + 312));
    }
    if ((int32_t)this->f0x90_32 >= 1) {
        v15 = 0;
        do {
            v16 = v15;
            sub_140921010(v16 * 352 + this->f0x88_64, 0, (v16 << 5) + this->f0x8_64, this->f0x84_32);
            v17 = v15 + 1;
            v15 = v17;
        } while (v15 < (int32_t)this->f0x90_32);
    }
    return this;
}
