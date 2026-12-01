/* sub_140894720 @ 0x140894720
 * 1770 bytes, 34 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140894793 sub_1408de020
 *   0x1408947b0 sub_1408da9c0
 *   0x1408947c2 sub_14040a3c0
 *   0x1408947d9 sub_14036c520
 *   0x140894902 sub_140324c10
 *   0x140894925 memcpy (import)
 *   0x140894954 sub_140324c10
 *   0x140894977 memcpy (import)
 *   0x140894987 sub_1403c4d50
 *   0x1408949ae sub_1403c4d50
 *   0x1408949ea sub_140324c10
 *   0x140894a0d memcpy (import)
 *   0x140894a1d sub_1403c4d50
 *   0x140894a47 sub_1403963c0
 *   0x140894a5c sub_140324820
 *   0x140894a75 sub_140324820
 *   0x140894a8e sub_140324820
 *   0x140894ac8 sub_14036c520
 *   0x140894afe sub_1403886e0
 *   0x140894b31 sub_14036c520
 *   0x140894c39 sub_14036c520
 *   0x140894c50 sub_14036c520
 *   0x140894d4e sub_1403886e0
 *   0x140894dda sub_140735830
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb0b00 u"AActor::SetRelativeRotation for %s: BaseBoneName (%s) not fo..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7980 g_1423e7980 addr|arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140894720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140894720_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_1) == 12, "");

struct s_140894720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[141];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[22];
    uint64_t f0xe0_64; /* struct s_140894720_32 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[208];
    uint64_t f0x1d0_64; /* struct s_1408da9c0_0 * */
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[16];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint64_t f0x1fc_64;
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_0) == 520, "");

struct s_140894720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_32) == 60, "");

struct s_1408da9c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140894720_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_33) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140894720_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_34) == 12, "");

struct s_140894720_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140894720_35) == 12, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x140894720 sub_140894720 (1770 bytes)
// likely: the result (heuristic)
int32_t sub_140894720(struct s_140894720_0 *a1, struct s_140894720_1 *a2)
{
    struct s_140894720_32 *v1, *v7, *v26;
    struct s_1408da9c0_0 *v2;
    uint32_t v3, v4, v5, v27, v35;
    struct s_140894720_34 *v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v41, v42,
        v43, v44, v45, v46, v47, v48;
    uint64_t v16, v25, v28, v30, v32, v34, v36, v38, v39, v40;
    int32_t v29, v31, v37;
    struct s_140894720_33 *v33;
    struct s_140894720_35 *v49;
    uint64_t local_1b8;
    uint8_t local_1b0[8];
    uint64_t local_1a8;
    uint8_t local_1a0[8];
    uint64_t local_198;
    uint64_t local_190;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;

    v1 = (struct s_140894720_32 *)a1->f0xe0_64;
    if (v1 != NULL) {
        v2 = (struct s_1408da9c0_0 *)a1->f0x1d0_64;
        if (v2 == NULL) {
            v3 = a1->f0xfc_32;
            if ((v3 >> 11) & 1 && (!((v3 >> 29) & 1) || a1->f0xc9_8 == 7)) {
                sub_14036c520(&local_188, a2, (void *)a1 + 496);
                v4 = *(uint32_u *)&local_158[4];
                v5 = *(uint32_u *)&local_158[8];
                a1->f0x1f0_32 = *(uint32_u *)local_158;
                a1->f0x1f4_32 = v4;
                a1->f0x1f8_32 = v5;
                v6 = (struct s_140894720_34 *)sub_1403886e0(&local_188, &local_1b8);
                a1->f0x1fc_64 = v6->f0x0_64;
                a1->f0x204_32 = v6->f0x8_32;
                v7 = (struct s_140894720_32 *)a1->f0xe0_64;
                sub_14036c520(&local_108, (void *)v7 + 156, (void *)v7 + 144);
                v8 = local_188;
                v9 = local_f8;
                v10 = local_108;
                v11 = local_e8;
                v12 = local_d8;
                local_148 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v8, v8, 3, 3, 7, 7), v12));
                v13 = local_178;
                local_138 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v12));
                v14 = local_168;
                local_128 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v12));
                v15 = *(uint128_u *)local_158;
                local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v12));
                v16 = (uint64_t)&local_148;
            } else {
                sub_14036c520(&local_148, a2, &g_1423e7980);
                sub_14036c520(&local_108, (void *)v1 + 156, &g_1423e7980);
                v17 = local_148;
                v18 = local_f8;
                v19 = local_108;
                v20 = local_e8;
                v21 = local_d8;
                local_188 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7), v21));
                v22 = local_138;
                local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v21));
                v23 = local_128;
                local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v21));
                v24 = local_118;
                *(uint128_u *)local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v18), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 4, 4), v19)), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v20)), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v21));
                v16 = (uint64_t)&local_188;
            }
        } else {
            a1->f0x1fc_64 = a2->f0x0_64;
            a1->f0x204_32 = a2->f0x8_32;
            v25 = sub_1408de020(v2, a1->f0x1d8_64);
            if ((uint32_t)v25 == -1) {
                v26 = (struct s_140894720_32 *)a1->f0xe0_64;
                if (v26 != NULL) {
                    if (v26->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v26 + 72, &local_1b8);
                        v27 = *(uint32_u *)local_1b0;
                    } else {
                        local_1b8 = 0;
                        *(uint32_u *)local_1b0 = 16;
                        *(uint32_u *)&local_1b0[4] = 16;
                        v28 = sub_140324c10(0, 32, 8) /* likely */;
                        local_1b8 = v28;
                        v29 = *(uint32_u *)local_1b0;
                        if (v29 == 0) {
                            v27 = v29;
                        } else {
                            memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                            v27 = *(uint32_u *)local_1b0;
                        }
                    }
                } else {
                    local_1b8 = 0;
                    *(uint32_u *)local_1b0 = 5;
                    *(uint32_u *)&local_1b0[4] = 5;
                    v30 = sub_140324c10(v26, 10, 8) /* likely */;
                    local_1b8 = v30;
                    v31 = *(uint32_u *)local_1b0;
                    if (v31 == 0) {
                        v27 = v31;
                    } else {
                        memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                        v27 = *(uint32_u *)local_1b0;
                    }
                }
                v32 = v27 != 0 ? local_1b8 : (uint64_t)&g_141a682c0;
                v33 = (struct s_140894720_33 *)sub_1403c4d50((void *)a1 + 472, &local_198);
                if (v33->f0x8_32 == 0) {
                    v34 = (uint64_t)&g_141a682c0;
                } else {
                    v34 = v33->f0x0_64;
                }
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_1a8);
                    v35 = *(uint32_u *)local_1a0;
                } else {
                    local_1a8 = 0;
                    *(uint32_u *)local_1a0 = 16;
                    *(uint32_u *)&local_1a0[4] = 16;
                    v36 = sub_140324c10(0, 32, 8) /* likely */;
                    local_1a8 = v36;
                    v37 = *(uint32_u *)local_1a0;
                    if (v37 == 0) {
                        v35 = v37;
                    } else {
                        memcpy(v36, u"<uninitialized>", (int64_t)v37 << 1) /* likely */;
                        v35 = *(uint32_u *)local_1a0;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"AActor::SetRelativeRotation for %s: BaseBoneName (%s) not found for attached Actor %s!", v35 != 0 ? local_1a8 : (uint64_t)&g_141a682c0, v34, v32) /* likely */;
                *(uint64_u *)local_1a0 = 0;
                v38 = local_1a8;
                if (v38 != 0) {
                    sub_140324820(v38) /* likely */;
                    local_1a8 = 0;
                }
                local_190 = 0;
                v39 = local_198;
                if (v39 != 0) {
                    sub_140324820(v39) /* likely */;
                    local_198 = 0;
                }
                *(uint64_u *)local_1b0 = 0;
                v40 = local_1b8;
                if (v40 != 0) {
                    sub_140324820(v40) /* likely */;
                }
                goto L_b33;
            }
            sub_1408da9c0(a1->f0x1d0_64, &local_188, (uint32_t)v25);
            sub_14040a3c0(&local_188, 1e-8f);
            sub_14036c520(&local_148, (void *)a1 + 508, (void *)a1 + 496);
            v41 = local_148;
            v42 = local_178;
            v43 = local_188;
            v44 = local_168;
            v45 = *(uint128_u *)local_158;
            local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v42), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 4, 4), v43)), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v45));
            v46 = local_138;
            local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v42), v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 4, 4), v43)), v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v46, v46, 3, 3, 7, 7), v45));
            v47 = local_128;
            local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v47, v47, 1, 1, 5, 5), v42), v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 4, 4), v43)), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v47, v47, 3, 3, 7, 7), v45));
            v48 = local_118;
            local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v42), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 4, 4), v43)), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 2, 6, 6), v44)), v_fmul32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v45));
            v16 = (uint64_t)&local_108;
        }
        v49 = (struct s_140894720_35 *)sub_1403886e0(v16, &local_1b8);
        a2->f0x0_64 = v49->f0x0_64;
        a2->f0x8_32 = v49->f0x8_32;
    }
L_b33:
    local_c8 = 0;
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0x3f800000;
    local_9c = 0xffffffff;
    local_98 = 0;
    local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0xffffffff;
    local_64 = 0;
    local_1b8 = 0;
    *(uint32_u *)local_1b0 = 0;
    return sub_140735830(*(uint64_u *)&g_1424ffc98, a1, &local_1b8, a2, 0, &local_c8);
}
