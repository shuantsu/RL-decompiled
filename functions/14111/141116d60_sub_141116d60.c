/* sub_141116d60 @ 0x141116d60
 * 630 bytes, 36 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141116d92 sub_141115030
 *   0x141116e99 sub_1411168d0
 *   0x141116ea5 sub_141115030
 *   0x141116ed2 sub_141115030
 *   0x141116f10 sub_1411168d0
 *   0x141116f43 sub_141114610
 *   0x141116f63 sub_1411168d0
 *   0x141116f71 sub_141115030
 *   0x141116fac sub_1411168d0
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: void sub_141116d60(i64 a0@rcx, v128 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141115e10_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141116d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[312];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[324];
    uint32_t f0x2b0_32;
    uint8_t _pad_0x2b4[4];
    uint64_t f0x2b8_64;
    uint64_t f0x2c0_64;
    uint32_t f0x2c8_32;
    uint8_t _pad_0x2cc[324];
    uint32_t f0x410_32;
    uint8_t _pad_0x414[4];
    uint64_t f0x418_64;
    uint64_t f0x420_64;
    uint32_t f0x428_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116d60_0) == 1068, "");

struct s_141116d60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116d60_32) == 32, "");

struct s_141116d60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116d60_33) == 28, "");

struct s_141116d60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116d60_34) == 20, "");

struct s_141116d60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116d60_35) == 20, "");

// 0x141116d60 sub_141116d60 (630 bytes)
// likely: that there is no result (heuristic)
void sub_141116d60(struct s_141116d60_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v3, v5, v7, v14, v17;
    struct s_141116d60_32 *v2;
    struct s_141116d60_33 *v4;
    int32_t v6, v23;
    uint64_t v8, v9, v11, v12, v13, v16;
    bool v10;
    struct s_141116d60_34 *v15;
    struct s_141116d60_35 *v18;
    float v19, v20, v21;
    uint128_t v22;

    sub_141115030((void *)a1 + 376);
    a1->f0x2c8_32 = 0xffffffff;
    a1->f0x2b0_32 = 0;
    a1->f0x2b8_64 = 0;
    a1->f0x2c0_64 = 0;
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (struct s_141116d60_32 *)(v1 + a1->f0x10_64);
    } else {
        v2 = NULL;
    }
    v3 = v2->f0x1c_32;
    if (v3 != 0) {
        v4 = (struct s_141116d60_33 *)(v3 + a1->f0x10_64);
    } else {
        v4 = NULL;
    }
    v5 = v4->f0x10_32;
    v6 = v5 - 1;
    if (v6 < 1) {
        return;
    }
    v7 = v4->f0x18_32;
    v8 = 0;
    v9 = 0;
    do {
        v10 = v7 != 0;
        if (v10) {
            v11 = a1->f0x10_64 + v7;
            v12 = v7;
        } else {
            v11 = 0;
            v12 = 0;
        }
        v13 = v8 << 3;
        v14 = *(uint32_u *)(v11 + v13 + 4);
        if (v14 != 0) {
            v15 = (struct s_141116d60_34 *)(v14 + a1->f0x10_64);
        } else {
            v15 = NULL;
        }
        if (v10) {
            v16 = a1->f0x10_64 + v12;
        } else {
            v16 = 0;
        }
        v17 = *(uint32_u *)(v16 + v13 + 12);
        if (v17 != 0) {
            v18 = (struct s_141116d60_35 *)(v17 + a1->f0x10_64);
        } else {
            v18 = NULL;
        }
        if (v8 == 0 && !(as_f32((uint32_t)a2) > v15->f0x10_f32)) {
            sub_1411168d0(a1, 0, 1.0f, a3, (uint32_t)v9);
            sub_141115030((void *)a1 + 728);
            a1->f0x410_32 = 0;
            a1->f0x418_64 = 0;
            a1->f0x428_32 = 0xffffffff;
            a1->f0x420_64 = 0;
            return;
        }
        if ((uint32_t)v9 == v5 - 2 && as_f32((uint32_t)a2) > v18->f0x10_f32) {
            sub_141115030((void *)a1 + 24);
            a1->f0x150_32 = 0;
            a1->f0x158_64 = 0;
            a1->f0x168_32 = 0xffffffff;
            a1->f0x160_64 = 0;
            sub_1411168d0(a1, 2, 1.0f, a3, (uint32_t)(v9 + 1));
            return;
        }
        v19 = v15->f0x10_f32;
        if (!(as_f32((uint32_t)a2) > v19)) goto continue_b26;
        v20 = v18->f0x10_f32;
        if (as_f32((uint32_t)a2) > v20) goto continue_b26;
        v21 = (as_f32((uint32_t)a2) - v19) / (v20 - v19);
        if (v21 >= 0.5f) {
            sub_141115030((void *)a1 + 24);
            a1->f0x150_32 = 0;
            a1->f0x158_64 = 0;
            a1->f0x168_32 = 0xffffffff;
            a1->f0x160_64 = 0;
            v22 = 0x3f800000;
        } else {
            sub_141114610(insert128(a2, as_u32(v21 + v21), 0, 32), 4, /*out xmm0*/ &v22);
            sub_1411168d0(a1, 0, 1.0f - as_f32((uint32_t)v22), a3, (uint32_t)v9);
        }
        sub_1411168d0(a1, 2, v22, a3, (uint32_t)(v9 + 1));
        return;
    continue_b26:
        v23 = (uint32_t)v9 + 1;
        v8 = v8 + 1;
        v9 = (uint32_t)v23;
    } while (v23 < v6);
    return;
}
