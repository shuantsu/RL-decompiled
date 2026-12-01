/* class_142051fa8::vf8 @ 0x141648a80
 * name: class_142051fa8::vf8 (vtable); C name class_142051fa8__vf8
 * 707 bytes, 54 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141648ad8 sub_141643ab0
 *   0x141648af8 sub_14135f720
 *   0x141648b62 sub_141543270
 *   0x141648b92 (indirect)
 *   0x141648bae sub_141650390
 *   0x141648bc0 sub_14135f700
 *   0x141648c37 sub_141643ab0
 *   0x141648c57 sub_14135f720
 *   0x141648cc1 sub_141543270
 *   0x141648cf1 (indirect)
 *   0x141648d0d sub_141650390
 *   0x141648d1f sub_14135f700
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051fa8 (slot 8, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x142051fa8 vtable_142051fa8 [code]
 *   slot 8 of 0x142052318 vtable_142052318 [code]
 *   slot 8 of 0x1420526a0 vtable_1420526a0 [code]
 *   slot 8 of 0x142054318 vtable_142054318 [code]
 * interface:
 *   signature: i8@rax class_142051fa8__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141648a80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
    uint8_t f0x13_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_1) == 20, "");

struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x30_8 */

struct s_141648a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64; /* struct s_141643ab0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_32) == 40, "");

struct s_141643ab0_0; /* likely: accessed elsewhere (types.h) */

struct s_141648a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141648a80_32 * */
    uint64_t f0x18_64; /* struct s_141648a80_34 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_33) == 104, "");

struct s_141648a80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_34) == 36, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_141648a80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_141648a80_32 * */
    uint64_t f0x18_64; /* struct s_141648a80_36 * */
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint8_t f0x30_8;
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* struct s_14135f700_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_35) == 104, "");

struct s_141648a80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141648a80_36) == 36, "");

// 0x141648a80 class_142051fa8__vf8 (707 bytes)
// likely: the result (heuristic)
int8_t class_142051fa8__vf8(struct class_142051fa8 *this, struct s_141648a80_1 *a2)
{
    uint32_t v1, v7, v8, v10, v17, v18, v20;
    int64_t v2;
    struct s_141648a80_32 *v3, *v5, *v13, *v15;
    struct s_141648a80_33 *v4;
    struct s_141648a80_34 *v6;
    void *v9, *v11, *v19, *v21;
    struct s_14135f700_0 *v12;
    struct s_141648a80_35 *v14;
    struct s_141648a80_36 *v16;
    struct s_14135f700_0 *v22;

    v1 = a2->f0x0_32;
    if (v1 != 2) {
        if (v1 == 0x1000013) {
            if (this->f0x10_64 == 0 && this->f0x8_64 == 0) {
                return 1;
            }
            v2 = 5;
        } else {
            if (v1 + 0xfeffffeb > 1) {
                return 0;
            }
            if (this->f0x10_64 == 0 && this->f0x8_64 == 0) {
                return 1;
            }
            v2 = 3;
        }
        v3 = (struct s_141648a80_32 *)this->f0x18_64;
        v4 = (struct s_141648a80_33 *)sub_141643ab0(v3->f0x20_64, v2);
        v4->f0x8_32 = 1;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
        v5 = (struct s_141648a80_32 *)v4->f0x10_64;
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
        v4->f0x10_64 = (uint64_t)v3;
        v4->f0x20_32 = a2->f0x0_32;
        v4->f0x24_32 = a2->f0x4_32;
        v4->f0x28_32 = a2->f0x8_32;
        v4->f0x2c_8 = a2->f0xc_8;
        v4->f0x30_8 = a2->f0x10_8;
        v4->f0x31_8 = a2->f0x11_8;
        v4->f0x32_8 = a2->f0x12_8;
        v4->f0x33_8 = a2->f0x13_8;
        v4->f0x58_64 = 0;
        v6 = (struct s_141648a80_34 *)v4->f0x18_64;
        if (v6 != NULL) {
            if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                v7 = v6->f0x20_32;
                if ((v7 & 0x3fffff) != 0) {
                    v6->f0x20_32 = v7 - 1;
                    sub_141543270(v6);
                }
            } else {
                v4->f0x18_64 = (uint64_t)v6 - 1;
            }
            v4->f0x18_64 = 0;
        }
        v8 = v4->f0x38_32;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390((void *)v4 + 56);
            } else {
                v9 = (void *)v4->f0x40_64;
                v10 = *(uint32_u *)v9;
                *(uint32_u *)v9 = v10 - 1;
                if (v10 == 1) {
                    v11 = *(ptr_u *)&g_14251f348;
                    VCALL(v11, 12)(v11, v9) /* likely */;
                }
                v4->f0x40_64 = 0;
                v4->f0x48_64 = 0;
                v4->f0x50_64 = 0;
                v4->f0x38_32 = v4->f0x38_32 & 0xfffffde0;
            }
        }
        v4->f0x38_32 = v4->f0x38_32 & 0xffffffe0;
        v12 = (struct s_14135f700_0 *)v4->f0x60_64;
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
        v4->f0x60_64 = 0;
        return 1;
    }
    if (this->f0x10_64 == 0 && this->f0x8_64 == 0) {
        this->f0x30_8 = this->f0x30_8 | 2;
        return 1;
    }
    if ((this->f0x30_8 & 2) == 0) {
        this->f0x30_8 = this->f0x30_8 | 2;
        return 1;
    }
    v13 = (struct s_141648a80_32 *)this->f0x18_64;
    v14 = (struct s_141648a80_35 *)sub_141643ab0(v13->f0x20_64, 2);
    v14->f0x8_32 = 1;
    if (v13 != NULL) {
        v13->f0x8_32 = v13->f0x8_32 + 1;
    }
    v15 = (struct s_141648a80_32 *)v14->f0x10_64;
    if (v15 != NULL) {
        sub_14135f720(v15);
    }
    v14->f0x10_64 = (uint64_t)v13;
    v14->f0x20_32 = a2->f0x0_32;
    v14->f0x24_32 = a2->f0x4_32;
    v14->f0x28_32 = a2->f0x8_32;
    v14->f0x2c_8 = a2->f0xc_8;
    v14->f0x30_8 = a2->f0x10_8;
    v14->f0x31_8 = a2->f0x11_8;
    v14->f0x32_8 = a2->f0x12_8;
    v14->f0x33_8 = a2->f0x13_8;
    v14->f0x58_64 = 0;
    v16 = (struct s_141648a80_36 *)v14->f0x18_64;
    if (v16 != NULL) {
        if (((uint8_t)(uint64_t)v16 & 1) == 0) {
            v17 = v16->f0x20_32;
            if ((v17 & 0x3fffff) != 0) {
                v16->f0x20_32 = v17 - 1;
                sub_141543270(v16);
            }
        } else {
            v14->f0x18_64 = (uint64_t)v16 - 1;
        }
        v14->f0x18_64 = 0;
    }
    v18 = v14->f0x38_32;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390((void *)v14 + 56);
        } else {
            v19 = (void *)v14->f0x40_64;
            v20 = *(uint32_u *)v19;
            *(uint32_u *)v19 = v20 - 1;
            if (v20 == 1) {
                v21 = *(ptr_u *)&g_14251f348;
                VCALL(v21, 12)(v21, v19) /* likely */;
            }
            v14->f0x38_32 = v14->f0x38_32 & 0xfffffde0;
            v14->f0x40_64 = 0;
            v14->f0x48_64 = 0;
            v14->f0x50_64 = 0;
        }
    }
    v14->f0x38_32 = v14->f0x38_32 & 0xffffffe0;
    v22 = (struct s_14135f700_0 *)v14->f0x60_64;
    if (v22 != NULL) {
        sub_14135f700(v22);
    }
    v14->f0x60_64 = 0;
    this->f0x30_8 = this->f0x30_8 | 2;
    return 1;
}
