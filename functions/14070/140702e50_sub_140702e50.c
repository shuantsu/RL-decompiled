/* sub_140702e50 @ 0x140702e50
 * 2432 bytes, 49 blocks, 549 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140702e8f sub_1406f9c90
 *   0x140702e9e (indirect)
 *   0x140702efe sub_1405cd230
 *   0x140702f48 sub_14036c520
 *   0x140702f75 sub_140708860
 *   0x140702f8d sub_140375a70
 *   0x140703188 sub_14073d160
 *   0x140703215 sub_1408bf5b0
 *   0x140703269 sub_14036c520
 *   0x140703296 sub_140708860
 *   0x1407032ae sub_140375a70
 *   0x140703424 (indirect)
 *   0x140703438 sub_14036c520
 *   0x140703450 sub_140375a70
 *   0x14070355f sub_14040a3c0
 *   0x1407037b8 __security_check_cookie
 * structure: 21 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * globals:
 *   0x141b62688 g_141b62688 read|addr|indexed 4
 *   0x1422b4be0 g_1422b4be0 read 16
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423e7920 g_1423e7920 read 8
 *   0x1423e7928 g_1423e7928 read 4
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140702e50(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140702e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140702e50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_0) == 72, "");

struct s_140702e50_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[272];
    uint8_t f0x118_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_1) == 281, "");

struct s_140702e50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1406f9c90_0 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140702e50_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140702e50_37 * */
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64; /* struct s_140702e50_38 * */
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* struct s_140702e50_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_32) == 168, "");

struct s_1406f9c90_0; /* likely: accessed elsewhere (types.h) */

struct s_140702e50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[540];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_33) == 544, "");

struct s_140702e50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_34) == 232, "");

struct s_140702e50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140702e50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_35) == 136, "");

struct s_14036c520_0; /* likely: accessed elsewhere (types.h) */

struct s_140702e50_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint64_t f0x9c_64;
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_36) == 168, "");

struct s_140702e50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_37) == 177, "");

struct s_140702e50_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_38) == 177, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_140702e50_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_140702e50_41 * */
    uint64_t f0x440_64; /* struct s_140702e50_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_39) == 1096, "");

struct s_140702e50_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_40) == 604, "");

struct s_140702e50_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    union { uint32_t f0x228_32; float f0x228_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_41) == 556, "");

struct s_140702e50_42 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702e50_42) == 44, "");

// 0x140702e50 sub_140702e50 (2432 bytes)
// likely: that there is no result (heuristic)
void sub_140702e50(struct s_140702e50_0 *a1, struct s_140702e50_1 *a2, uint32_t a3)
{
    struct s_140702e50_32 *v1, *v4;
    uint32_t v2, v16, v17, v19, v24, v30, v40, v41, v42, v43, v44, v45;
    struct s_140702e50_33 *v3;
    struct s_140702e50_34 *v5;
    uint64_t v6, v20, v23, v29, v56, v57, v58, v59, v60, v61;
    struct s_140702e50_35 *v7;
    struct s_14036c520_0 *v8;
    uint128_t v9, v10, v11, v12, v13, v36, v37, v38, v46, v64;
    struct s_140702e50_36 *v14, *v22, *v28;
    struct s_140702e50_37 *v15;
    float v18, v25, v26, v47, v48, v49, v50, v51, v52, v53, v54, v62, v63;
    struct s_140702e50_38 *v21;
    struct s_140737860_0 *v27;
    uint8_t v31;
    struct s_140702e50_39 *v32;
    struct s_140702e50_40 *v33;
    struct s_140702e50_41 *v34;
    struct s_14036c520_0 *v35;
    struct s_140702e50_42 *v39;
    bool v55;
    uint8_t local_188[16];
    uint8_t local_178[8];
    uint32_t local_170;
    uint32_t local_168;
    uint8_t local_158[8];
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_e8[16];
    uint8_t local_c8[16];

    v1 = (struct s_140702e50_32 *)a1->f0x40_64;
    v2 = a3;
    local_168 = a3;
    v3 = (struct s_140702e50_33 *)sub_1406f9c90(v1->f0x40_64);
    v4 = (struct s_140702e50_32 *)a1->f0x40_64;
    v5 = (struct s_140702e50_34 *)VCALL(v4, 78)(v4) /* likely */;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_1405cd230();
    if (v6 != 0) {
        v7 = (struct s_140702e50_35 *)v1->f0x50_64;
        while (v7 != NULL) {
            if ((uint64_t)v7 == v6) goto L_1407030a0;
            v7 = (struct s_140702e50_35 *)v7->f0x80_64;
        }
        v8 = (struct s_14036c520_0 *)sub_14036c520(local_158, (void *)v5 + 156, (void *)v5 + 144);
        v9 = *(uint128_u *)v8;
        v10 = *(uint128_u *)((void *)v8 + 16);
        v11 = *(uint128_u *)((void *)v8 + 32);
        v12 = *(uint128_u *)((void *)v8 + 48);
        if (v5->f0xe0_64 == 0) goto L_b25;
        sub_140708860(local_158, v5);
        v13 = sub_140375a70(0, *(uint128_u *)local_148, *(uint128_u *)local_138, local_128);
        v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), __clobbered_xmm3));
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), __clobbered_xmm3));
        v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), __clobbered_xmm3));
        v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v13)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), __clobbered_xmm3));
        goto L_b25;
    }
L_1407030a0:
    v14 = (struct s_140702e50_36 *)v1->f0xa0_64;
    v15 = (struct s_140702e50_37 *)v1->f0x60_64;
    if (v14 == NULL) {
        v16 = *(uint32_u *)&g_1423e7928;
        v17 = *(uint32_u *)&g_1423e7984;
        v18 = *(float_u *)&g_1423e7988;
        *(uint64_u *)local_e8 = *(uint64_u *)&g_1423e7920;
        v19 = *(uint32_u *)&g_1423e7980;
        *(uint32_u *)&local_e8[8] = v16;
    } else {
        v20 = v14->f0x9c_64;
        *(uint32_u *)&local_e8[8] = v14->f0xa4_32;
        v21 = (struct s_140702e50_38 *)v1->f0x88_64;
        *(uint64_u *)local_e8 = v20;
        local_150 = 0;
        *(uint128_u *)local_148 = 0;
        *(uint64_u *)local_138 = 0;
        *(uint32_u *)&local_138[8] = 0;
        *(uint32_u *)&local_138[12] = 0xffffffff;
        local_128 = 0;
        local_118 = 0;
        local_108 = 0;
        local_100 = 0;
        local_f8 = 0xffffffff;
        local_f4 = 0;
        if ((v21->f0xb0_8 & 6) != 0) {
            v22 = (struct s_140702e50_36 *)v1->f0xa0_64;
            v23 = v22->f0x90_64;
            v24 = v22->f0x98_32;
            *(uint64_u *)local_188 = v23;
            v18 = as_f32(v24);
            v17 = *(uint32_u *)&local_188[4];
            v19 = *(uint32_u *)local_188;
        } else {
            *(uint64_u *)local_178 = 0;
            local_170 = 0;
            v25 = v14->f0x98_f32 - 100.0f;
            v26 = v14->f0x90_f32 - 0.0f;
            v27 = *(ptr_u *)&g_1424ffc98;
            *(float_u *)&local_188[4] = v14->f0x94_f32 - 0.0f;
            *(float_u *)local_188 = v26;
            *(float_u *)&local_188[8] = v25;
            if ((uint32_t)sub_14073d160(v27, local_158, v14, local_188, (void *)v14 + 144, 8326, local_178, 0) != 0) {
                v28 = (struct s_140702e50_36 *)v1->f0xa0_64;
                v29 = v28->f0x90_64;
                v30 = v28->f0x98_32;
            } else {
                v29 = *(uint64_u *)local_148;
                v30 = *(uint32_u *)&local_148[8];
            }
            *(uint64_u *)local_188 = v29;
            v18 = as_f32(v30);
            v17 = *(uint32_u *)&local_188[4];
            v19 = *(uint32_u *)local_188;
        }
    }
    v31 = v15->f0xb0_8 & 8;
    local_170 = as_u32(v18);
    *(uint32_u *)&local_178[4] = v17;
    *(uint32_u *)local_178 = v19;
    if (v31 == 0) {
        v32 = (struct s_140702e50_39 *)sub_1408bf5b0(v5);
        if (v32 != NULL) {
            v33 = (struct s_140702e50_40 *)v32->f0x440_64;
            if (v33 != NULL) {
                v18 = v18 + v33->f0x258_f32;
                local_170 = as_u32(v18);
            }
            if (*(uint32_u *)&g_1423c1728 != 0) {
                v34 = (struct s_140702e50_41 *)v32->f0x438_64;
                if (v34 != NULL) {
                    local_170 = as_u32(v18 + v34->f0x228_f32);
                }
            }
        }
    }
    v35 = (struct s_14036c520_0 *)sub_14036c520(local_158, local_e8, local_178);
    v9 = *(uint128_u *)v35;
    v10 = *(uint128_u *)((void *)v35 + 16);
    v11 = *(uint128_u *)((void *)v35 + 32);
    v12 = *(uint128_u *)((void *)v35 + 48);
    if (v5->f0xe0_64 == 0) {
        v2 = local_168;
    } else {
        sub_140708860(local_158, v5);
        v36 = sub_140375a70(0, *(uint128_u *)local_148, *(uint128_u *)local_138, local_128);
        v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 4, 4), v36)), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v9, v9, 3, 3, 7, 7), __clobbered_xmm3));
        v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 4, 4), v36)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v10, v10, 3, 3, 7, 7), __clobbered_xmm3));
        v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 4, 4), v36)), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v11, v11, 3, 3, 7, 7), __clobbered_xmm3));
        v12 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), __clobbered_xmm1), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 4, 4), v36)), v_fmul32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), __clobbered_xmm2)), v_fmul32x4(v_shuffle32x4(v12, v12, 3, 3, 7, 7), __clobbered_xmm3));
        v2 = local_168;
    }
L_b25:
    if ((a2->f0x118_8 & 0x40) == 0) {
        if (v2 != 0 || v3 == NULL) {
            v37 = 0;
        } else {
            v37 = v3->f0x21c_32;
        }
        VCALL(a2, 110)(a2, a1, v37, local_188, local_e8) /* likely */;
        sub_14036c520(local_158, local_e8, local_188);
        v38 = sub_140375a70(0, *(uint128_u *)local_148, *(uint128_u *)local_138, local_128);
        v39 = (void *)a1 + 128;
        *(uint128_u *)v39 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v38, v38, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), v12));
        *(uint128_u *)((void *)a1 + 144) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 3, 3, 7, 7), v12));
        *(uint128_u *)((void *)a1 + 160) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 3, 3, 7, 7), v12));
        *(uint128_u *)((void *)a1 + 176) = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5), v10), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 0, 0, 4, 4), v9)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 3, 3, 7, 7), v12));
    } else {
        v39 = (void *)a1 + 128;
        *(uint128_u *)v39 = v9;
        *(uint128_u *)((void *)a1 + 144) = v10;
        *(uint128_u *)((void *)a1 + 160) = v11;
        *(uint128_u *)((void *)a1 + 176) = v12;
    }
    sub_14040a3c0(v39, 1e-8f);
    v40 = v39->f0x4_32;
    v41 = v39->f0x8_32;
    if (0.0001f > as_f32(v39->f0x0_32 & 0x7fffffff) && 0.0001f > as_f32(v40 & 0x7fffffff) && 0.0001f > as_f32(v41 & 0x7fffffff)) {
        v42 = v39->f0x14_32;
        v43 = v39->f0x18_32;
        if (0.0001f > as_f32(v39->f0x10_32 & 0x7fffffff) && 0.0001f > as_f32(v42 & 0x7fffffff) && 0.0001f > as_f32(v43 & 0x7fffffff)) {
            v44 = v39->f0x24_32;
            v45 = v39->f0x28_32;
            if (0.0001f > as_f32(v39->f0x20_32 & 0x7fffffff) && 0.0001f > as_f32(v44 & 0x7fffffff) && 0.0001f > as_f32(v45 & 0x7fffffff)) {
                v46 = *(uint128_u *)&g_1422b4be0;
                *(uint128_u *)local_188 = v46;
                *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)local_188;
                return;
            }
        }
    }
    v47 = v39->f0x14_f32;
    v48 = v39->f0x0_f32;
    v49 = v39->f0x28_f32;
    v50 = v47 + v48 + v49;
    if (v50 > 0.0f) {
        v51 = 1.0f / f32_sqrt(v50 + 1.0f);
        v52 = v51 * 0.5f;
        v53 = v39->f0x20_f32 - v39->f0x8_f32;
        *(float_u *)&local_188[12] = 0.5f / v51;
        v54 = (v39->f0x18_f32 - v39->f0x24_f32) * v52;
        *(float_u *)&local_188[4] = v53 * v52;
        *(float_u *)local_188 = v54;
        *(float_u *)&local_188[8] = (v39->f0x4_f32 - v39->f0x10_f32) * v52;
        *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)local_188;
        return;
    }
    v55 = v47 > v48;
    v56 = v49 > *(float_u *)((void *)v39 + (uint64_t)v55 * 20) ? 2 : (uint32_t)v55;
    v57 = v56 << 2;
    v58 = *(int32_u *)(g_141b62688 + v57);
    v59 = v58 << 2;
    v60 = *(int32_u *)(g_141b62688 + v59);
    v61 = v60 << 2;
    v62 = 1.0f / f32_sqrt(*(float_u *)((void *)v39 + v56 * 20) - *(float_u *)((void *)v39 + v58 * 20) - *(float_u *)((void *)v39 + v60 * 20) + 1.0f);
    v63 = v62 * 0.5f;
    *(float_u *)(local_c8 + v57 - 32) = 0.5f / v62;
    *(float_u *)&local_e8[12] = (*(float_u *)((void *)v39 + ((v60 + v59) << 2)) - *(float_u *)((void *)v39 + ((v58 + v61) << 2))) * v63;
    *(float_u *)(local_c8 + v59 - 32) = (*(float_u *)((void *)v39 + ((v56 + v59) << 2)) + *(float_u *)((void *)v39 + ((v58 + v57) << 2))) * v63;
    *(float_u *)(local_c8 + v61 - 32) = (*(float_u *)((void *)v39 + ((v56 + v61) << 2)) + *(float_u *)((void *)v39 + ((v60 + v57) << 2))) * v63;
    v64 = *(uint128_u *)local_e8;
    *(uint128_u *)local_188 = v64;
    *(uint128_u *)((void *)a1 + 192) = *(uint128_u *)local_188;
    return;
}
