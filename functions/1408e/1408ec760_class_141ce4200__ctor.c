/* class_141ce4200::class_141ce4200 @ 0x1408ec760
 * name: class_141ce4200::class_141ce4200 (vtable); C name class_141ce4200__ctor
 * 838 bytes, 21 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfe80, unwind sub_1419cfea0, unwind sub_1419cfec0, unwind sub_1419cfee0, unwind sub_1419cff00, unwind sub_1419cff20, unwind sub_1419cff40, unwind sub_1419cff70 (+2)
 * calls:
 *   0x1408ec869 sub_140903f20
 *   0x1408ec940 sub_1402d7bd0
 *   0x1408ec967 sub_140324c10
 *   0x1408ec993 class_141b8b9a0::class_141b8b9a0
 *   0x1408ec9a3 sub_140434250
 *   0x1408eca7b sub_1409047b0
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141ce3940 g_141ce3940 stored
 *   0x141ce40d0 g_141ce40d0 stored
 *   0x141ce4160 g_141ce4160 stored
 *   0x141ce4200 g_141ce4200 stored
 *   0x1422c3e94 g_1422c3e94 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f69bc g_1424f69bc read 4
 * constructor candidate of class_141ce4200 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141ce4200__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce4200; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x1c_32, f0x20_64, f0x24_32, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x50_64, f0x54_32, f0x58_64, f0x60_64, … (42 in all) */

struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x18c_32, f0x280_64, f0x300_64, f0x494_32, f0x498_32, f0x49c_32, f0x4e8_32, f0x780_32, f0x784_8 */

struct s_1408ec760_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ec760_32) == 316, "");

// 0x1408ec760 class_141ce4200__ctor (838 bytes)
// likely: the result (heuristic)
struct class_141ce4200 *class_141ce4200__ctor(struct class_141ce4200 *this, struct class_141cdf598 *a2)
{
    uint32_t v1, v2;
    int32_t v3, v4, v5, v6, v7, v13, v14, v16;
    uint64_t v8, v10, v15;
    void *v9, *v11, *v12;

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
    this->vt = (void *)&g_141ce4200;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    if (*(int32_u *)(this->f0x68_64 + 312) >= 1) {
        v3 = 0;
        do {
            v4 = this->f0x90_32;
            v5 = v4 + 1;
            this->f0x90_32 = v5;
            v6 = this->f0x94_32;
            if (v5 > v6) {
                v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 992);
                this->f0x94_32 = v7;
                v8 = this->f0x88_64;
                if (v8 != 0 || v7 >= 1) {
                    this->f0x88_64 = sub_140324c10(v8, (uint32_t)(v7 * 992), 8) /* likely */;
                }
            }
            v9 = (void *)((int64_t)v4 * 992 + this->f0x88_64);
            if (v9 != NULL) {
                v10 = this->f0x68_64;
                class_141b8b9a0__ctor((struct class_141b8b9a0 *)v9);
                *(ptr_u *)v9 = (void *)&g_141b8bcf8;
                sub_140434250(v9 + 632);
                *(uint64_u *)(v9 + 816) = 0;
                *(uint64_u *)(v9 + 824) = 0;
                v11 = v9 + 832;
                *(uint32_u *)v11 = *(uint32_u *)v11 & 0xfffffffe;
                *(uint64_u *)(v9 + 840) = 0;
                *(ptr_u *)(v9 + 800) = (void *)&g_141ce40d0;
                *(uint32_u *)(v9 + 848) = v3;
                *(uint64_u *)(v9 + 856) = v10;
                *(uint64_u *)(v9 + 880) = 0;
                *(uint64_u *)(v9 + 888) = 0;
                v12 = v9 + 896;
                *(uint32_u *)v12 = *(uint32_u *)v12 & 0xfffffffe;
                *(uint64_u *)(v9 + 904) = 0;
                *(ptr_u *)(v9 + 864) = (void *)&g_141ce4160;
                *(uint32_u *)(v9 + 912) = v3;
                *(uint64_u *)(v9 + 920) = v10;
                *(uint8_t *)(v9 + 928) = 2;
                *(uint32_u *)(v9 + 936) = v3;
                *(uint64_u *)(v9 + 944) = v10;
                *(uint64_u *)(v9 + 952) = 0;
                *(uint64_u *)(v9 + 960) = 0;
                *(uint64_u *)(v9 + 968) = 0;
                *(uint64_u *)(v9 + 976) = 0;
                *(uint32_u *)(v9 + 984) = 0;
            }
            v13 = v3 + 1;
            v3 = v13;
        } while (v3 < *(int32_u *)(this->f0x68_64 + 312));
    }
    if ((int32_t)this->f0x90_32 >= 1) {
        v14 = 0;
        v15 = 0;
        do {
            sub_1409047b0((int64_t)v14 * 992 + this->f0x88_64, *(uint32_u *)(this->f0x8_64 + v15 + 24));
            v16 = v14 + 1;
            v14 = v16;
            v15 = v15 + 32;
        } while (v14 < (int32_t)this->f0x90_32);
    }
    return this;
}
