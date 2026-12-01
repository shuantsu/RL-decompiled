/* sub_1415b3260 @ 0x1415b3260
 * 1051 bytes, 19 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b32d0 sub_141622a80
 *   0x1415b32f3 sub_1416456c0
 *   0x1415b3324 sub_141650600
 *   0x1415b332b sub_141650390
 *   0x1415b33d1 (indirect)
 *   0x1415b34a6 sub_1413646c0
 *   0x1415b358e sub_1413646c0
 *   0x1415b3662 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x14202fe20 "flash.display.DisplayObject"
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax sub_1415b3260(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415b3260_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1415b3260_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415b3260_33 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* struct s_1415b3260_32 * */
    uint8_t _pad_0x58[32];
    union { uint64_t f0x78_64; double f0x78_f64; };
    union { uint64_t f0x80_64; double f0x80_f64; };
    uint8_t _pad_0x88[8];
    union { uint64_t f0x90_64; double f0x90_f64; };
    union { uint64_t f0x98_64; double f0x98_f64; };
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3260_0) == 201, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

struct s_1415b3260_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415b3260_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3260_32) == 104, "");

struct s_1415b3260_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b3260_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3260_33) == 136, "");

struct s_1415b3260_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3260_34) == 432, "");

struct s_1415b3260_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b3260_35) == 64, "");

// 0x1415b3260 sub_1415b3260 (1051 bytes)
// likely: the result (heuristic)
uint64_t sub_1415b3260(struct s_1415b3260_0 *a1)
{
    uint64_t v1;
    struct s_1415b3260_32 *v2;
    uint8_t v3, v4;
    struct s_14163fa10_2 *v5;
    uint32_t v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v19, v20, v21, v30;
    void *v8;
    double v17, v18;
    uint128_t v22, v23;
    float v24, v25, v26, v27, v28, v29, v31, v32, v33, v34;
    uint8_t local_158[32];
    uint32_t local_138;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_f8;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[16];

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_158;
    local_138 = 0;
    if (a1->f0xc8_8 != 0) {
        return v1;
    }
    v2 = (struct s_1415b3260_32 *)a1->f0x50_64;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 424);
        local_128 = 0;
        *(uint64_u *)local_120 = 0;
        sub_141622a80(&local_128, v2);
        v1 = sub_1416456c0(*(uint64_u *)(a1->f0x28_64 + 128), &local_128, "flash.display.DisplayObject", v5);
        if ((uint8_t)v1 == 0) {
            v3 = 1;
            v4 = 0;
        } else {
            v3 = 1;
            v4 = 1;
        }
    }
    if ((v3 & 1) != 0) {
        v6 = local_128;
        v7 = v6 & 0x1f;
        if ((uint8_t)v7 < 10) {
            v1 = v7;
        } else if (((uint8_t)(v6 >> 9) & 1) == 0) {
            v1 = sub_141650390(&local_128);
        } else {
            v1 = sub_141650600(&local_128);
        }
    }
    if (v4 == 0) {
        a1->f0xa8_64 = 0;
        a1->f0xa0_64 = 0;
    } else {
        v8 = *(ptr_u *)(*(uint64_u *)(a1->f0x50_64 + 96) + 56);
        *(uint64_u *)local_e8 = 0x3f800000;
        *(uint64_u *)&local_e8[8] = 0;
        *(uint64_u *)local_d8 = 0x3f80000000000000;
        *(uint64_u *)&local_d8[8] = 0;
        if (v8 != NULL) {
            *(uint64_u *)local_e8 = 0x3f800000;
            *(uint64_u *)&local_e8[8] = 0;
            *(uint64_u *)local_d8 = 0x3f80000000000000;
            *(uint64_u *)&local_d8[8] = 0;
            VCALL(v8, 61)(v8, local_e8) /* likely */;
        }
        v9 = *(uint32_u *)local_d8;
        v10 = *(uint32_u *)&local_d8[4];
        v11 = *(uint32_u *)&local_d8[8];
        v12 = *(uint32_u *)&local_d8[12];
        v13 = *(uint32_u *)local_e8;
        v14 = *(uint32_u *)&local_e8[4];
        v15 = *(uint32_u *)&local_e8[8];
        v16 = *(uint32_u *)&local_e8[12];
        v17 = a1->f0x78_f64;
        v18 = a1->f0x80_f64;
        local_108 = v9;
        local_f8 = v10;
        local_f0 = v11;
        local_138 = v12;
        *(uint32_u *)local_e8 = v13;
        *(uint32_u *)&local_e8[4] = v14;
        *(uint32_u *)&local_e8[8] = v15;
        *(uint32_u *)&local_e8[12] = v16;
        *(uint32_u *)local_d8 = v9;
        *(uint32_u *)&local_d8[4] = v10;
        *(uint32_u *)&local_d8[8] = v11;
        *(uint32_u *)&local_d8[12] = v12;
        local_128 = v13;
        local_124 = v14;
        *(uint32_u *)local_120 = v15;
        *(uint32_u *)&local_120[4] = v16;
        local_118 = v9;
        local_114 = v10;
        local_110 = v11;
        local_10c = v12;
        sub_1413646c0(local_e8, &local_128);
        v19 = local_f8;
        v20 = local_f0;
        v21 = local_138;
        v22 = (uint128_t)as_u64(v17 + a1->f0x90_f64);
        v23 = (uint128_t)as_u64(v18 + a1->f0x98_f64);
        v24 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v17)));
        v25 = as_f32((uint32_t)v_fconvert64to32x2((uint128_t)as_u64(v18)));
        v26 = *(float_u *)&local_e8[4] * v25;
        v27 = *(float_u *)&local_d8[4] * v25 + *(float_u *)local_d8 * v24;
        *(uint32_u *)&local_e8[4] = v14;
        v28 = *(float_u *)local_e8 * v24;
        *(uint32_u *)local_e8 = v13;
        v29 = v27 + *(float_u *)&local_d8[12];
        *(uint32_u *)&local_e8[8] = v15;
        v30 = local_108;
        *(uint32_u *)local_d8 = v30;
        *(uint32_u *)&local_d8[4] = v19;
        *(uint32_u *)&local_d8[8] = v20;
        v31 = v26 + v28 + *(float_u *)&local_e8[12];
        *(uint32_u *)&local_e8[12] = v16;
        *(uint32_u *)&local_d8[12] = v21;
        local_128 = v13;
        local_124 = v14;
        *(uint32_u *)local_120 = v15;
        *(uint32_u *)&local_120[4] = v16;
        local_118 = v30;
        local_114 = v19;
        local_110 = v20;
        local_10c = v21;
        sub_1413646c0(local_e8, &local_128, /*out rax*/ &v1);
        v32 = as_f32((uint32_t)v_fconvert64to32x2(v23));
        v33 = as_f32((uint32_t)v_fconvert64to32x2(v22));
        v34 = *(float_u *)&local_d8[4] * v32 + *(float_u *)local_d8 * v33 + *(float_u *)&local_d8[12] - v29;
        a1->f0xa0_64 = v_fconvert32to64x2((uint64_t)as_u32(*(float_u *)&local_e8[4] * v32 + *(float_u *)local_e8 * v33 + *(float_u *)&local_e8[12] - v31));
        a1->f0xa8_64 = v_fconvert32to64x2((uint64_t)as_u32(v34));
    }
    a1->f0xc8_8 = 1;
    return v1;
}
