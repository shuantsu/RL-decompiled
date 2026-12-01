/* sub_1414f8220 @ 0x1414f8220
 * 951 bytes, 55 blocks, 252 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f8296 sub_1414e77a0
 *   0x1414f82d7 sub_141536b40
 *   0x1414f82e9 sub_1414e77a0
 *   0x1414f8329 sub_141536b40
 *   0x1414f833b sub_1414e77a0
 *   0x1414f8364 strcmp (import)
 *   0x1414f8388 sub_141524260
 *   0x1414f839e sub_141524260
 *   0x1414f83b4 strcmp (import)
 *   0x1414f83c1 sub_1414f44b0
 *   0x1414f83d0 sub_14152b730
 *   0x1414f83e6 strcmp (import)
 *   0x1414f83f3 sub_141536b40
 *   0x1414f8408 sub_141524260
 *   0x1414f841e strcmp (import)
 *   0x1414f842b sub_1414f4480
 *   0x1414f843c strcmp (import)
 *   0x1414f8449 sub_141536b40
 *   0x1414f845e sub_141524260
 *   0x1414f8474 strcmp (import)
 *   0x1414f8481 sub_141536b40
 *   0x1414f8491 sub_1414e77a0
 *   0x1414f84c7 sub_141536b40
 *   0x1414f84d2 sub_141524260
 *   0x1414f8507 sub_141536b40
 *   0x1414f853a sub_1413c4da0
 *   0x1414f854d sub_1414e77a0
 *   0x1414f856a sub_1413c5580
 *   0x1414f857d strcmp (import)
 *   0x1414f858a sub_141536b40
 *   0x1414f859a sub_14152b730
 *   0x1414f85b6 (indirect)
 * structure: 25 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x1420185d0 "type"
 *   0x142018630 "shadowColor"
 *   0x142018828 "blurX"
 *   0x142018830 "blurY"
 *   0x1420188c0 "shadowAlpha"
 *   0x142019c60 "distance"
 *   0x142021b78 "angle"
 *   0x142021b80 "highlightAlpha"
 *   0x142021b90 "highlightColor"
 *   0x142021ba0 "knockout"
 *   0x142021bb0 "quality"
 *   0x142021bb8 "inner"
 *   0x142021bc0 "strength"
 *   0x142021bcc "outer"
 * vtable slots:
 *   slot 4 of 0x1420207c0 vtable_1420207c0 [code]
 * interface:
 *   signature: i64@rax sub_1414f8220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414f8220_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_1414f8220_40 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_3) == 16, "");

struct s_1414f8220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* struct s_1414f8220_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_0) == 80, "");

struct s_1414f8220_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f8220_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_1) == 240, "");

struct s_1414f8220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_32) == 68, "");

struct s_1414f8220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_33) == 16, "");

struct s_1414f8220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_34) == 32, "");

struct s_1414f8220_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_35) == 36, "");

struct s_1414f8220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_36) == 8, "");

struct s_1414f8220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f8220_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_37) == 48, "");

struct s_1414f8220_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f8220_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_38) == 32, "");

struct s_1414f8220_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1560];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_39) == 1568, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f8220_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_40) == 28, "");

struct s_1414f8220_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f8220_41) == 28, "");

// 0x1414f8220 sub_1414f8220 (951 bytes)
// likely: the result (heuristic)
uint64_t sub_1414f8220(struct s_1414f8220_0 *a1, struct s_1414f8220_1 *a2, void *a3, struct s_1414f8220_3 *a4)
{
    void *v1, *v22;
    uint64_t v2, v3, v4, v5, v7, v8, v10, v12, v14, v15, v17, v18, v19, v20, v25;
    struct s_1414f8220_32 *v6, *v30;
    uint32_t v9, v11, v16, v24;
    uint8_t v13;
    struct s_1413c4fb0_0 *v21;
    struct s_1414f8220_40 *v23;
    uint128_t v26, v29;
    struct s_1414f8220_33 *v27;
    float v28, v31;
    int32_t v32;

    v1 = *(ptr_u *)*(uint64_u *)a3;
    v2 = 0;
    for (;;) {
        v3 = v2 + 1;
        if (*(uint8_t *)(v1 + v2) == *(uint8_t *)("angle" + v2)) goto continue_1414f8273;
        v4 = 0;
        for (;;) {
            if (*(uint8_t *)(v1 + v4) == *(uint8_t *)("blurX" + v4)) goto continue_1414f82d1;
            v5 = 0;
            do {
                if (*(uint8_t *)(v1 + v5) == *(uint8_t *)("blurY" + v5)) goto continue_1414f8323;
                if ((uint32_t)strcmp(v1, "distance", a3, v3) /* likely */ == 0) {
                    v6 = (struct s_1414f8220_32 *)a1->f0x48_64;
                    if (v6 == NULL || v6->f0x10_32 > 5) {
                        sub_141524260(a4, 0, /*out rax*/ &v7);
                        return (v7 & 0xffffffffffffff00) | 1;
                    }
                    sub_141524260(a4, f32_to_i32_trunc(v6->f0x3c_f32), /*out rax*/ &v8);
                    return (v8 & 0xffffffffffffff00) | 1;
                }
                if ((uint32_t)strcmp(v1, "highlightAlpha") /* likely */ != 0) {
                    if ((uint32_t)strcmp(v1, "highlightColor") /* likely */ == 0) {
                        v9 = *(uint32_u *)(sub_141536b40((void *)a1 - 32) + 28) & 0xffffff;
                        sub_141524260(a4, v9, /*out rax*/ &v10);
                        return (v10 & 0xffffffffffffff00) | 1;
                    }
                    if ((uint32_t)strcmp(v1, "shadowAlpha") /* likely */ != 0) {
                        if ((uint32_t)strcmp(v1, "shadowColor") /* likely */ == 0) {
                            v11 = *(uint32_u *)(sub_141536b40((void *)a1 - 32) + 32) & 0xffffff;
                            sub_141524260(a4, v11, /*out rax*/ &v12);
                            return (v12 & 0xffffffffffffff00) | 1;
                        }
                        if ((uint32_t)strcmp(v1, "knockout") /* likely */ == 0) {
                            v13 = (uint8_t)(*(uint32_u *)sub_141536b40((void *)a1 - 32) >> 4) & 1;
                            v14 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
                            a4->f0x0_8 = 2;
                            a4->f0x8_8 = v13;
                            return v14;
                        }
                        v15 = 0;
                        for (;;) {
                            if (*(uint8_t *)(v1 + v15) != *(uint8_t *)("quality" + v15)) break;
                            if (v15 == 7) {
                                v16 = *(uint32_u *)(sub_141536b40((void *)a1 - 32) + 4);
                                sub_141524260(a4, v16, /*out rax*/ &v17);
                                return (v17 & 0xffffffffffffff00) | 1;
                            }
                            v15 = v15 + 1;
                        }
                        v18 = 0;
                        do {
                            if (*(uint8_t *)(v1 + v18) == *(uint8_t *)("type" + v18)) goto continue_1414f8501;
                            if ((uint32_t)strcmp(v1, "strength") /* likely */ != 0) {
                                v14 = VCALL(a1, 11)(a1, (void *)a2 + 232, a3, a4) /* likely */;
                                return v14;
                            }
                            sub_14152b730(a4, v_fconvert32to64x2((uint64_t)*(uint32_u *)(sub_141536b40((void *)a1 - 32) + 24)), /*out rax*/ &v19);
                            return (v19 & 0xffffffffffffff00) | 1;
                        continue_1414f8501:
                            v18 = v18 + 1;
                        } while (v18 != 5);
                        v20 = sub_141536b40((void *)a1 - 32);
                        v21 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0xe8_64 + 40) + 24) + 1560);
                        if (((uint8_t)(*(uint32_u *)v20 >> 5) & 1) != 0) {
                            v22 = (void *)"inner";
                        } else {
                            v22 = (void *)"outer";
                        }
                        v23 = (struct s_1414f8220_40 *)sub_1413c4da0(v21, v22);
                        v23->f0x18_32 = v23->f0x18_32 + 1;
                        if (a4->f0x0_8 >= 5) {
                            sub_1414e77a0(a4);
                        }
                        a4->f0x0_8 = 5;
                        a4->f0x8_64 = (uint64_t)v23;
                        v24 = v23->f0x18_32;
                        v23->f0x18_32 = v24;
                        if (v24 != 0) {
                            v25 = v24;
                            return (v25 & 0xffffffffffffff00) | 1;
                        }
                        v14 = (sub_1413c5580(v23) & 0xffffffffffffff00) | 1;
                        return v14;
                    }
                    v26 = sub_1414f4480((void *)a1 - 32);
                } else {
                    v26 = sub_1414f44b0((void *)a1 - 32);
                }
                sub_14152b730(a4, (double)as_f32((uint32_t)v26), /*out rax*/ &v25);
                return (v25 & 0xffffffffffffff00) | 1;
            continue_1414f8323:
                v5 = v5 + 1;
            } while (v5 != 6);
            v27 = (struct s_1414f8220_33 *)sub_141536b40((void *)a1 - 32);
            v28 = v27->f0xc_f32;
            if (a4->f0x0_8 < 5) {
                v29 = (uint128_t)as_u32(v28);
                break;
            }
            v14 = (sub_1414e77a0(a4) & 0xffffffffffffff00) | 1;
            a4->f0x0_8 = 3;
            a4->f0x8_64 = v_fconvert32to64x2((uint64_t)as_u32(v28 * 0.05f));
            return v14;
        continue_1414f82d1:
            if (v4 == 5) {
                v27 = (struct s_1414f8220_33 *)sub_141536b40((void *)a1 - 32);
                v29 = v27->f0x8_32;
                if (a4->f0x0_8 < 5) break;
                v27 = (struct s_1414f8220_33 *)sub_1414e77a0(a4);
                break;
            }
            v4 = v4 + 1;
        }
        a4->f0x0_8 = 3;
        a4->f0x8_64 = v_fconvert32to64x2((uint64_t)insert128(v29, as_u32(as_f32((uint32_t)v29) * 0.05f), 0, 32));
        return ((uint64_t)v27 & 0xffffffffffffff00) | 1;
    continue_1414f8273:
        if (v2 == 5) {
            v30 = (struct s_1414f8220_32 *)a1->f0x48_64;
            if (v30 == NULL || v30->f0x10_32 > 5) {
                v31 = 0.0f;
            } else {
                v31 = v30->f0x40_f32;
            }
            if (a4->f0x0_8 >= 5) {
                sub_1414e77a0(a4);
            }
            v32 = f32_to_i32_trunc(v31);
            a4->f0x0_8 = 4;
            a4->f0x8_32 = v32;
            return ((uint64_t)(uint32_t)v32 & 0xffffffffffffff00) | 1;
        }
        v2 = v3;
    }
}
