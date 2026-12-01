/* sub_1409863c0 @ 0x1409863c0
 * 784 bytes, 79 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098642a sub_1406f8fb0
 *   0x140986449 sub_1406f8fb0
 *   0x14098655b sub_1406f8fb0
 * structure: 36 ifs, 0 switches, 1 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_1409863c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409863c0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1409863c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1409863c0_32 * */
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[6];
    uint16_t f0x42_16;
    uint8_t _pad_0x44[52];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409863c0_0) == 136, "");

struct s_1409863c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[24];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[4];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t f0x6c_8;
    uint8_t _pad_0x6d[11];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    union { uint32_t f0x84_32; float f0x84_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409863c0_32) == 136, "");

struct s_1409863c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint16_t f0x40_16;
    uint16_t f0x42_16;
    uint8_t _pad_0x44[20];
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409863c0_33) == 92, "");

struct s_1409863c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409863c0_34) == 61, "");

// 0x1409863c0 sub_1409863c0 (784 bytes)
// likely: the result (heuristic)
int32_t sub_1409863c0(struct s_1409863c0_0 *a1)
{
    struct s_1409863c0_32 *v1, *v13, *v19;
    uint32_t v2, v7, v8, v12, v24;
    uint64_t v3, v5, v6, v9;
    bool v4, v20, v28;
    struct s_1409863c0_33 *v10;
    float v11, v14, v15, v16, v17, v21, v23, v25, v26;
    uint8_t v18, v22, v27;

    if (0.0f > a1->f0x38_f32) {
        return 4;
    }
    v1 = (struct s_1409863c0_32 *)a1->f0x30_64;
    if (v1 != NULL) {
        if (0.0f > v1->f0x3c_f32 || 0.0f > v1->f0x58_f32 || 0.0f > v1->f0x5c_f32 || 0.0f > v1->f0x60_f32 || 0.0f > v1->f0x68_f32) {
            return 8;
        }
        v2 = v1->f0x78_32;
        if (v2 == 0 || v2 > 255 || 0.0f > v1->f0x84_f32) {
            return 8;
        }
        if ((uint8_t)sub_1406f8fb0(v1) == 0) {
            return 8;
        }
    }
    if ((uint8_t)sub_1406f8fb0(a1) == 0) {
        return 12;
    }
    v3 = a1->f0x30_64;
    v4 = v3 != 0;
    if (!v4 && a1->f0x42_16 != (uint16_t)v3) {
        return 16;
    }
    v5 = a1->f0x80_64;
    if (v4) {
        v6 = a1->f0x78_64;
        if ((uint32_t)((v5 - v6) >> 3) == 0) {
            v7 = 0;
        } else {
            v8 = 0;
            v7 = 0;
            do {
                v9 = (uint64_t)v8 << 3;
                v10 = *(ptr_u *)(v6 + v9);
                if ((uint8_t)sub_1406f8fb0((void *)v10 + 12) == 0) {
                    return (v8 << 8) + 1;
                }
                if (v10->f0x40_16 > 31) {
                    return (v8 << 8) + 2;
                }
                if ((int32_t)v10->f0x8_32 > 9) {
                    return (v8 << 8) + 4;
                }
                if (v10->f0x42_16 == 0xffff) {
                    return (v8 << 8) + 5;
                }
                v11 = v10->f0x58_f32;
                if ((f32_unordered(v11, -1.0f) || f32_lessgreater(v11, -1.0f)) && 0.0f > v11) {
                    return (v8 << 8) + 6;
                }
                v6 = a1->f0x78_64;
                if ((*(uint8_t *)(*(uint64_u *)(v6 + v9) + 60) & 7) == 0) {
                    v7 = v7 + 1;
                }
                v12 = v8 + 1;
                v8 = v12;
            } while (v8 < (uint32_t)((a1->f0x80_64 - v6) >> 3));
            if (v7 != 0) goto L_b43;
        }
    } else {
        if ((uint32_t)((v5 - a1->f0x78_64) >> 3) != 0) {
            return 0;
        }
        v6 = __clobbered_rcx;
        v7 = 0;
    }
    v13 = (struct s_1409863c0_32 *)a1->f0x30_64;
    if (v13 != NULL && (int8_t)v13->f0x6c_8 >= 0) {
        if (0.0f > v13->f0x3c_f32) {
            return 2;
        }
        v14 = v13->f0x30_f32;
        if (!f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
            v15 = v13->f0x34_f32;
            if (!f32_unordered(v15, 0.0f) && !f32_lessgreater(v15, 0.0f)) {
                v16 = v13->f0x38_f32;
                if (!f32_unordered(v16, 0.0f) && !f32_lessgreater(v16, 0.0f)) {
                    return 2;
                }
            }
        }
    }
L_b43:
    v17 = a1->f0x38_f32;
    if (f32_unordered(v17, 0.0f) || f32_lessgreater(v17, 0.0f)) {
        v18 = 1;
    } else {
        v18 = 0;
    }
    v19 = (struct s_1409863c0_32 *)a1->f0x30_64;
    v20 = v19 == NULL;
    if (!v20) {
        v21 = v19->f0x3c_f32;
        if (f32_unordered(v21, 0.0f) || f32_lessgreater(v21, 0.0f)) {
            v22 = 1;
            goto L_b57;
        }
    }
    v22 = 0;
    if (!v20) {
    L_b57:
        v23 = v19->f0x30_f32;
        if (f32_unordered(v23, 0.0f) || f32_lessgreater(v23, 0.0f)) {
            v24 = 0;
        } else {
            v25 = v19->f0x34_f32;
            if (f32_unordered(v25, 0.0f) || f32_lessgreater(v25, 0.0f)) {
                v24 = 0;
            } else {
                v26 = v19->f0x38_f32;
                if (f32_unordered(v26, 0.0f) || f32_lessgreater(v26, 0.0f)) {
                    v24 = 0;
                } else {
                    v24 = 1;
                }
            }
        }
        if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v24)) > 0.0f)) {
            v27 = 1;
            goto L_b67;
        }
    }
    v27 = 0;
L_b67:
    if (v7 == 0) {
        if (v18 != 0 || v22 == 0) {
            return 3;
        }
        v28 = v27 == 0;
    } else {
        if (v18 != 0) {
            if (v22 != 0 || v27 != 0) {
                return 3;
            }
            return 0;
        }
        v28 = v22 == 0;
    }
    if (v28) {
        return 3;
    }
    return 0;
}
