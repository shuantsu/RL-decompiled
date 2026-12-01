/* sub_1414932d0 @ 0x1414932d0
 * 1178 bytes, 53 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149330d sub_14148c4e0
 *   0x141493319 sub_14148c980
 *   0x14149332f sub_1413b1650
 *   0x141493341 (indirect)
 *   0x141493355 sub_1413b1650
 *   0x141493367 (indirect)
 *   0x141493374 sub_14135f700
 *   0x141493383 sub_14135f700
 *   0x141493439 sub_14148c980
 *   0x141493448 sub_14148c980
 *   0x141493457 sub_14148c980
 *   0x14149346d sub_1413b1650
 *   0x14149347f (indirect)
 *   0x141493493 sub_1413b1650
 *   0x1414934a5 (indirect)
 *   0x1414934b2 sub_14135f700
 *   0x1414934c1 sub_14135f700
 *   0x1414934f6 (indirect)
 *   0x14149350a (indirect)
 *   0x141493518 sub_14135f680
 *   0x141493526 sub_14135f700
 *   0x141493535 (indirect)
 *   0x141493543 (indirect)
 *   0x14149354d sub_141493140
 *   0x14149357d sub_141478550
 *   0x1414935d3 sub_141479700
 *   0x1414935eb sub_141478390
 *   0x141493613 sub_141478390
 *   0x14149367e (indirect)
 *   0x1414936cd sub_141479760
 * structure: 26 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414932d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148d230_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1414932d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_1) == 64, "");

struct s_1414932d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414932d0_36 * */
    uint64_t f0x8_64; /* struct s_1414932d0_1 * */
    uint64_t f0x10_64; /* struct s_1414932d0_38 * */
    uint64_t f0x18_64; /* struct s_1414932d0_39 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* struct s_1414932d0_37 * */
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[152];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64; /* pointer */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
    uint8_t _pad_0x114[12];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[876];
    union { uint32_t f0x490_32; float f0x490_f32; };
    uint64_t f0x494_64;
    uint32_t f0x49c_32;
    uint32_t f0x4a0_32;
    uint8_t f0x4a4_8;
    uint8_t _pad_0x4a5[3];
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[580];
    uint8_t f0x6f0_8;
    uint8_t _pad_0x6f1[15];
    uint32_t f0x700_32;
    uint8_t _pad_0x704[1020];
    uint64_t f0xb00_64; /* struct s_1414932d0_40 * */
    uint8_t _pad_0xb08[16];
    uint64_t f0xb18_64;
    uint32_t f0xb20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_0) == 2852, "");

struct s_14148c4e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414932d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_32) == 4, "");

struct s_1414932d0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_33) == 4, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14148c980_0; /* likely: accessed elsewhere (types.h) */

struct s_1414932d0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_34) == 4, "");

struct s_1414932d0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_35) == 4, "");

struct s_1414932d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[4];
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[76];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[98];
    uint16_t f0x142_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_36) == 324, "");

struct s_1414932d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_37) == 8, "");

struct s_1414932d0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_38) == 28, "");

struct s_1414932d0_39 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint64_t f0xc_64;
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[2];
            uint32_t f0x26_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_39) == 42, "");

struct s_1414932d0_40 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414932d0_40) == 4, "");

// 0x1414932d0 sub_1414932d0 (1178 bytes)
// likely: that there is no result (heuristic)
void sub_1414932d0(struct s_1414932d0_0 *a1, struct s_1414932d0_1 *a2)
{
    uint64_t v1, v23, v25, v26, v28, v34, v40;
    struct s_1414932d0_32 *v2;
    uint32_t v3, v6, v11, v14, v38;
    void *v4, *v7, *v12, *v15, *v19, *v20, *v35, *v39;
    struct s_1414932d0_33 *v5;
    struct s_14135f700_0 *v8;
    struct s_14135f700_0 *v9;
    struct s_1414932d0_34 *v10;
    struct s_1414932d0_35 *v13;
    struct s_14135f700_0 *v16;
    struct s_14135f700_0 *v17;
    struct s_1414932d0_36 *v18, *v41;
    struct s_1414932d0_37 *v21, *v22, *v24;
    struct s_1414932d0_40 *v27;
    bool v29;
    struct s_1414932d0_39 *v30, *v31, *v32, *v33, *v36, *v37;
    float v42;
    uint8_t local_128[16];
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint128_t local_e0;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint16_t local_a8;
    uint128_t local_a0;
    uint128_t local_90;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint16_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint128_t local_50;
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint16_t local_24;
    uint64_t local_20;

    a1->f0x8_64 = (uint64_t)a2;
    v1 = a1->f0x0_64;
    a1->f0x10_64 = a2->f0x18_64;
    sub_14148c980((void *)a1 + 32, sub_14148c4e0(local_128, v1, a2));
    v2 = (struct s_1414932d0_32 *)local_78;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    v5 = (struct s_1414932d0_33 *)local_b8;
    if (v5 != NULL) {
        v6 = v5->f0x0_32;
        v5->f0x0_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413b1650(v5);
            v7 = *(ptr_u *)&g_14251f348;
            VCALL(v7, 12)(v7, v5) /* likely */;
        }
    }
    v8 = (struct s_14135f700_0 *)local_100;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    v9 = *(ptr_u *)&local_128[8];
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    local_f8 = 0xffffffffffffffff;
    local_118 = 0;
    *(uint128_u *)local_128 = 0;
    local_110 = 0;
    local_e0 = 0;
    local_108 = 0;
    local_a0 = 0;
    local_100 = 0;
    local_50 = 0;
    local_f0 = 0;
    local_28 = 0x3f800000;
    local_e8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_90 = 0xffffffffffffffff;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_24 = 0;
    local_20 = 0;
    sub_14148c980((void *)a1 + 352, sub_14148c980((void *)a1 + 624, sub_14148c980((void *)a1 + 896, local_128)));
    v10 = (struct s_1414932d0_34 *)local_78;
    if (v10 != NULL) {
        v11 = v10->f0x0_32;
        v10->f0x0_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413b1650(v10);
            v12 = *(ptr_u *)&g_14251f348;
            VCALL(v12, 12)(v12, v10) /* likely */;
        }
    }
    v13 = (struct s_1414932d0_35 *)local_b8;
    if (v13 != NULL) {
        v14 = v13->f0x0_32;
        v13->f0x0_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413b1650(v13);
            v15 = *(ptr_u *)&g_14251f348;
            VCALL(v15, 12)(v15, v13) /* likely */;
        }
    }
    v16 = (struct s_14135f700_0 *)local_100;
    if (v16 != NULL) {
        sub_14135f700(v16);
    }
    v17 = *(ptr_u *)&local_128[8];
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    v18 = (struct s_1414932d0_36 *)a1->f0x0_64;
    a1->f0x120_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)v18->f0x142_16)) * 0.05f;
    v19 = (void *)v18->f0xd8_64;
    if (v19 != NULL) {
        if ((uint8_t)VCALL(v19, 3)(v19) /* likely */ != 0) {
            v20 = *(ptr_u *)(a1->f0x0_64 + 216);
            v21 = (struct s_1414932d0_37 *)VCALL(v20, 7)(v20) /* likely */;
            if (v21 != NULL) {
                sub_14135f680(v21);
            }
            v22 = (struct s_1414932d0_37 *)a1->f0x48_64;
            if (v22 != NULL) {
                sub_14135f700(v22);
            }
            a1->f0x48_64 = (uint64_t)v21;
            v23 = VCALL(v21, 1)(v21) /* likely */;
            v24 = (struct s_1414932d0_37 *)a1->f0x48_64;
            a1->f0x50_64 = v23;
            a1->f0x58_64 = VCALL(v24, 2)(v24) /* likely */;
        }
    }
    sub_141493140(a1);
    v25 = a1->f0x58_64 + a2->f0x8_64;
    if ((*(uint16_u *)(a1->f0x10_64 + 26) & 0x8080) == 0x8080) {
        v25 = v25 + 1;
    }
    v26 = sub_141478550((uint32_t)v25, (uint32_t)(v25 << 1), 1);
    if ((uint32_t)v26 > 1023) {
        v27 = (struct s_1414932d0_40 *)a1->f0xb00_64;
        if (v27 == NULL) {
            v28 = sub_141478390(a1->f0x0_64 + 160, (uint32_t)(v26 + 100), 1);
            a1->f0xb00_64 = v28;
        } else {
            if ((uint32_t)v26 >= (v27->f0x0_32 & 0xfffffff)) {
                sub_141479700(a1->f0x0_64 + 160, v27);
                a1->f0xb00_64 = sub_141478390(a1->f0x0_64 + 160, (uint32_t)v26 + 100, 1);
            }
            v28 = a1->f0xb00_64;
        }
        a1->f0x18_64 = v28;
    } else {
        v29 = (uint64_t)a1 == 0xfffffffffffff900;
        if (!v29) {
            a1->f0x700_32 = 0;
        }
        v30 = v29 ? NULL : (void *)a1 + 1792;
        a1->f0x18_64 = (uint64_t)v30;
        v30->f0x0_32 = v30->f0x0_32 & 0xf0000000;
        v30->f0x0_32 = v30->f0x0_32 | ((uint32_t)v26 & 0xfffffff);
    }
    v31 = (struct s_1414932d0_39 *)a1->f0x18_64;
    v31->f0x0_32 = (v31->f0x0_32 & 0xfffffff) | 0x40000000;
    v31->f0x4_64 = 0;
    v31->f0x26_32 = 0;
    v31->f0xc_64 = 0;
    v31->f0x14_64 = 0;
    v31->f0x20_32 = 0;
    v32 = (struct s_1414932d0_39 *)a1->f0x18_64;
    v32->f0x0_32 = v32->f0x0_32 & 0xbfffffff;
    v33 = (struct s_1414932d0_39 *)a1->f0x18_64;
    if ((uint8_t)(v33->f0x0_32 >> 31) == 0) {
        v33->f0x4_32 = v25;
    } else {
        v33->f0x1c_8 = v25;
    }
    v34 = a2->f0x38_64;
    v35 = *(ptr_u *)(a1->f0x0_64 + 216);
    if (v35 != NULL) {
        v34 = VCALL(v35, 4)(v35, v34) /* likely */;
    }
    v36 = (struct s_1414932d0_39 *)a1->f0x18_64;
    if ((uint8_t)(v36->f0x0_32 >> 31) == 0) {
        v36->f0x8_32 = v34;
    } else {
        v36->f0x8_32 = v36->f0x8_32 & 0xff000000;
        v36->f0x8_32 = v36->f0x8_32 | ((uint32_t)v34 & 0xffffff);
    }
    v37 = (struct s_1414932d0_39 *)a1->f0x18_64;
    if ((uint8_t)(v37->f0x0_32 >> 31) == 0) {
        v38 = v37->f0x4_32;
    } else {
        v38 = v37->f0x1c_8;
    }
    if ((uint8_t)(v37->f0x0_32 >> 31) != 0) {
        v39 = (void *)v37 + 30;
    } else {
        v39 = (void *)v37 + 42;
    }
    v40 = sub_141479760(v37);
    a1->f0xf8_64 = (uint64_t)v39;
    a1->f0x10c_32 = v38;
    a1->f0x100_64 = v40;
    a1->f0x108_32 = 0;
    a1->f0x110_32 = 0;
    v41 = (struct s_1414932d0_36 *)a1->f0x0_64;
    a1->f0xb18_64 = 0;
    a1->f0xb20_32 = 0;
    a1->f0x49c_32 = 1;
    a1->f0x4a0_32 = 1;
    a1->f0x4a4_8 = 0;
    a1->f0x4a8_32 = 0;
    a1->f0x6f0_8 = 0;
    v42 = v41->f0x88_f32 - v41->f0x80_f32;
    a1->f0x494_64 = 0;
    a1->f0x490_f32 = v42;
    return;
}
