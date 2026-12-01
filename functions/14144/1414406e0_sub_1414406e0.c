/* sub_1414406e0 @ 0x1414406e0
 * 1077 bytes, 57 blocks, 272 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414407d3 sub_14147e840
 *   0x141440800 sub_14147e840
 *   0x141440864 floor (import)
 *   0x14144087e ceil (import)
 *   0x1414408e2 (indirect)
 *   0x141440922 sub_141441e40
 *   0x141440934 sub_141442390
 *   0x14144094d sub_14148a2f0
 *   0x1414409a9 sub_141442600
 *   0x1414409cb sub_141442710
 *   0x141440a04 sub_141441920
 *   0x141440a18 memset (import)
 *   0x141440a34 sub_14148a290
 *   0x141440a87 sub_14148a530
 *   0x141440a9a sub_141443b70
 *   0x141440aba sub_141444ef0
 *   0x141440acb (indirect)
 * tail calls:
 *   sub_141443e80
 * structure: 24 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1414406e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14147f330_0; /* likely: accessed elsewhere (types.h) */

struct s_1414406e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
    uint8_t _pad_0x55[43];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4900];
    uint32_t f0x13b0_32;
    uint8_t _pad_0x13b4[292];
    uint64_t f0x14d8_64; /* pointer */
    uint8_t _pad_0x14e0[44];
    union { uint32_t f0x150c_32; float f0x150c_f32; };
    uint8_t _pad_0x1510[592];
    uint64_t f0x1760_64;
    uint8_t _pad_0x1768[24];
    uint32_t f0x1780_32;
    uint32_t f0x1784_32;
    uint32_t f0x1788_32;
    uint32_t f0x178c_32;
    uint8_t _pad_0x1790[792];
    uint64_t f0x1aa8_64; /* pointer */
    uint8_t _pad_0x1ab0[64];
    uint32_t f0x1af0_32;
    uint8_t _pad_0x1af4[412];
    uint32_t f0x1c90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_0) == 7316, "");

struct s_1414406e0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414406e0_32 * */
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_3) == 13, "");

struct s_1414406e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[32];
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[4];
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint8_t _pad_0xa0[68];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_1) == 240, "");

struct s_1414406e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414406e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_32) == 32, "");

struct s_1414406e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_33) == 36, "");

struct s_1414406e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414406e0_34) == 64, "");

// 0x1414406e0 sub_1414406e0 (1077 bytes)
// likely: the result (heuristic)
uint64_t sub_1414406e0(struct s_1414406e0_0 *a1, struct s_1414406e0_1 *a2, struct s_14147f330_0 *a3, struct s_1414406e0_3 *a4)
{
    uint8_t v1, v35;
    float v2, v12, v14, v17, v18, v20, v34;
    uint32_t v3, v4, v11, v23, v24, v25, v26, v27, v28, v29, v30, v37;
    struct s_1414406e0_33 *v5, *v8;
    int16_t v6, v9;
    uint16_t v7, v10;
    uint128_t v13, v15, v16, v19;
    void *v21, *v38, *v39;
    int32_t v22;
    struct s_1414406e0_34 *v31;
    uint64_t v32, v33, v36;

    if (a1->f0x80_32 == 0) {
        a1->f0x13b0_32 = 4;
        return 0;
    }
    if (a2->f0x68_32 != 0) {
        return sub_141443e80(a1, a2, a3, a4);
    }
    if (a2->f0xe8_64 == 0) {
        a1->f0x13b0_32 = 2;
        return 0;
    }
    if (a1->f0x54_8 == 0) {
        v1 = 0;
    } else if (((a4->f0xc_8 >> 1) & 1) == 0) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if ((a4->f0xc_8 & 4) == 0) {
        v2 = 1.0f;
    } else {
        v2 = 2.5f;
    }
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(a4->f0x0_64 + 24);
        if (v5->f0x20_16 == 0) {
            sub_14147e840(v5, a1);
        }
        v6 = v5->f0x20_16;
        if (v6 > 0) {
            v7 = v6;
        } else {
            v7 = 0;
        }
        v3 = v7;
        v8 = *(ptr_u *)(a4->f0x0_64 + 24);
        if (v8->f0x22_16 == 0) {
            sub_14147e840(v8, a1);
        }
        v9 = v8->f0x22_16;
        if (v9 > 0) {
            v10 = v9;
        } else {
            v10 = 0;
        }
        v4 = v10;
        if (v7 == 0 || v10 == 0) {
            v1 = 0;
        }
    }
    v11 = a2->f0xe4_32;
    if (v11 == 0) {
        v12 = a2->f0x70_f32;
    } else {
        v12 = (float)(int64_t)(uint64_t)v11;
        v1 = 0;
    }
    v13 = v_sitof32x4((uint128_t)a4->f0xa_16);
    v14 = as_f32((uint32_t)v13) * 0.0625f / v12;
    v15 = floor(v_fconvert32to64x2((uint64_t)insert128(v13, as_u32(v14 * a2->f0x94_f32), 0, 32))) /* likely */;
    v16 = insert128(v13, as_u32(v14 * a2->f0x9c_f32), 0, 32);
    v17 = (float)as_f64((uint64_t)v15);
    v18 = (float)as_f64((uint64_t)ceil(v_fconvert32to64x2((uint64_t)v16), v16) /* likely */);
    if (!(v17 >= v18)) {
        v19 = (uint128_t)as_u32(v18);
    } else {
        v19 = 0;
        v17 = 0.0f;
    }
    v20 = as_f32((uint32_t)v19) - v17;
    if ((uint32_t)(f32_to_i64_trunc(v20) + ((uint64_t)a1->f0x88_32 << 1)) < a1->f0x84_32) {
        VCALL(&a1->f0x14d8_64, 1)((void *)a1 + 5336, insert128(v19, as_u32(v20), 0, 32)) /* likely */;
        v21 = (void *)a2->f0xe8_64;
        if (v1 == 0) {
            sub_141442390(a1, v21, insert128(v13, as_u32(v14 * v2), 0, 32), insert128(v13, as_u32(v14), 0, 32));
        } else {
            sub_141441e40(a1, v21, f32_to_i64_trunc(a2->f0x70_f32), v3, v4, as_f32((uint32_t)v_sitof32x4((uint128_t)a4->f0xa_16)) * 0.0625f, v2);
        }
        v22 = a1->f0x88_32;
        if ((uint8_t)sub_14148a2f0((void *)a1 + 5336) == 0) {
            v23 = 0;
            v24 = 0;
            v25 = 0;
            v26 = 0;
        } else {
            v23 = a1->f0x178c_32 + v22;
            v24 = a1->f0x1784_32 - v22;
            v25 = a1->f0x1788_32 + v22;
            v26 = a1->f0x1780_32 - v22;
        }
        v27 = a1->f0x84_32;
        v28 = v25 - v26 + 1;
        v29 = v23 - v24 + 1;
        v30 = v29 > v27 ? v27 : v29;
        v31 = (struct s_1414406e0_34 *)sub_141442600(a1, a3, a4, v28, v30);
        if (v31 != NULL) {
            v31->f0x3c_32 = 0x3f800000;
            v31->f0x38_16 = (uint16_t)v26 << 4;
            v31->f0x3a_16 = (uint16_t)v24 << 4;
            v32 = v30 * v28;
            sub_141441920((void *)a1 + 6824, v32);
            v33 = a1->f0x1aa8_64;
            a1->f0x1af0_32 = v28;
            memset(v33, 0, v32) /* likely */;
            v34 = a1->f0x150c_f32;
            if (f32_unordered(v34, 1.0f) || f32_lessgreater(v34, 1.0f)) {
                sub_14148a290((void *)a1 + 5336, 1.0f);
            }
            if (v28 < 5 || !(v2 > 1.0f)) {
                v35 = 0;
            } else {
                v35 = 1;
            }
            if (a1->f0x1760_64 != 0) {
                v36 = 0;
                do {
                    v37 = v36 + v22;
                    if (v37 >= v30) break;
                    v38 = (void *)(a1->f0x1af0_32 * v37 + a1->f0x1aa8_64);
                    sub_14148a530((void *)a1 + 5336, (uint32_t)v36, v38 + v22, 1, 0);
                    if (v35 != 0) {
                        sub_141443b70(a1, v38, v28);
                    }
                    v36 = (uint32_t)v36 + 1;
                } while (v36 < a1->f0x1760_64);
            }
            sub_141444ef0(a1, v31);
            v39 = (void *)a1->f0x14d8_64;
            a1->f0x1c90_32 = a1->f0x1c90_32 + 1;
            VTCALL(v39, 1)((void *)a1 + 5336) /* likely */;
        } else {
            a1->f0x13b0_32 = 5;
            sub_141442710(a1);
            v31 = NULL;
        }
    } else {
        a1->f0x13b0_32 = 3;
        v31 = NULL;
    }
    return (uint64_t)v31;
}
