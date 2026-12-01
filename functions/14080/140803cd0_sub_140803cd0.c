/* sub_140803cd0 @ 0x140803cd0
 * 1607 bytes, 44 blocks, 371 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140803eeb sub_140543a90
 *   0x140803f1e sub_1404abf20
 *   0x140804016 (indirect)
 *   0x140804099 (indirect)
 *   0x1408040ca sub_140390380
 *   0x14080429d sub_140803cd0
 *   0x1408042e7 __security_check_cookie
 * structure: 29 ifs, 0 switches, 4 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c1ca0 g_1422c1ca0 read 4
 *   0x1422dc0f0 g_1422dc0f0 read 16
 *   0x1422dc100 g_1422dc100 read 16
 *   0x1422dc110 g_1422dc110 read 16
 *   0x1424fea10 g_1424fea10 read 16
 *   0x1424fea30 g_1424fea30 read 16
 *   0x1424fea40 g_1424fea40 read 16
 *   0x1424fea50 g_1424fea50 read 16
 *   0x1424fea90 g_1424fea90 read|addr|indexed 16
 *   0x1424feb10 g_1424feb10 read|addr|indexed 16
 * interface:
 *   signature: void sub_140803cd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140802540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140803cd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_0) == 24, "");

struct s_140803cd0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_2) == 16, "");

struct class_141ca4ad8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x3c_32, f0x50_64, f0xe0_64, f0x120_64, f0x128_32 */

struct s_140803cd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_140803cd0_33 * */
    uint8_t _pad_0x98[8];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[232];
    uint32_t f0x18c_32;
    uint8_t f0x190_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_32) == 401, "");

struct s_140803cd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[208];
    uint64_t f0xd8_64; /* struct s_140803cd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_33) == 224, "");

struct s_140803cd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140803cd0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_34) == 224, "");

struct s_1404abf20_0; /* likely: accessed elsewhere (types.h) */

struct s_140803cd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_35) == 32, "");

struct s_140803cd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[52];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140803cd0_36) == 104, "");

// 0x140803cd0 sub_140803cd0 (1607 bytes)
// likely: that there is no result (heuristic)
void sub_140803cd0(struct s_140803cd0_0 *a1, struct class_141ca4ad8 *a2, struct s_140803cd0_2 *a3, void *a4)
{
    uint64_t v1, v38, v50, v51, v52;
    int32_t v2, v23, v45, v46, v64;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v24, v25, v29,
        v30, v31, v32, v33, v47, v48, v49, v53, v54, v55, v56, v57, v58, v59, v60, v61;
    int64_t v19;
    struct s_140803cd0_32 *v20;
    uint32_t v21, v39, v44, v62, v63;
    struct s_140803cd0_33 *v22, *v36;
    void *v26, *v27, *v28, *v37, *v42;
    struct s_140803cd0_34 *v34, *v35;
    struct s_140803cd0_35 *v40;
    struct s_140803cd0_36 *v41, *v43;
    uint64_t local_178;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[8];
    uint8_t local_e8[16];
    uint128_t local_c8;

    v1 = a1->f0x10_64;
    v2 = a1->f0x8_32;
    local_178 = (uint64_t)a4;
    if (v1 != 0) {
        v3 = *(uint128_u *)a3;
        v4 = *(uint128_u *)&g_1424fea40;
        v5 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
        v6 = v_fmul32x4(v_fadd32x4(*(uint128_u *)((void *)a3 + 32), v3), *(uint128_u *)&g_1422dc0f0);
        v7 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
        v8 = v_fcmp_olt32x4(v7, v3);
        v9 = v4 & v8;
        v10 = ((v7 ^ v3) & v8) ^ v7;
        v11 = (((v_fcmp_olt32x4(*(uint128_u *)((void *)a2 + 160), *(uint128_u *)a4) & (*(uint128_u *)&g_1422dc100 ^ *(uint128_u *)&g_1422dc110)) ^ *(uint128_u *)&g_1422dc110 ^ v6) & *(uint128_u *)((void *)a2 + 128)) ^ v6;
        v12 = *(uint128_u *)&g_1424fea30;
        v13 = v_fcmp_olt32x4(v5, v10);
        v14 = (v4 & v13) ^ *(uint128_u *)&g_1424fea40;
        v15 = *(uint128_u *)&g_1424fea50 & v13;
        *(uint128_u *)((void *)a3 + 16) = v11;
        v16 = (v12 & v8) ^ v12;
        v17 = (v12 & v13) ^ v12;
        v18 = (v_shuffle32x4(v9, v9, 3, 0, 7, 7) | v_shuffle32x4(v16, v16, 0, 3, 7, 7) | v_shuffle32x4(v17, v17, 0, 3, 7, 7) | (v_shuffle32x4(v15, v15, 3, 3, 4, 7) | v_shuffle32x4(v14, v14, 3, 0, 7, 7))) & v_fcmp_olt32x4(v11, ((v10 ^ v5) & v13) ^ v5);
        *(uint128_u *)local_168 = v_shuffle32x4(v18, v18, 1, 2, 4, 7) | v18 | v_shuffle32x4(v18, v18, 2, 0, 5, 7);
    }
    if (v2 >= 1) {
        v19 = 0;
        do {
            v20 = *(ptr_u *)(a1->f0x0_64 + (v19 << 3));
            v19 = v19 + 1;
            v21 = *(uint32_u *)&g_1422c1ca0;
            if (v20->f0xa0_32 == v21) continue;
            v22 = (struct s_140803cd0_33 *)v20->f0x90_64;
            v20->f0xa0_32 = v21;
            if (v22 == NULL) continue;
            if ((uint64_t)v22 == a2->f0x50_64) continue;
            if ((a2->f0x3c_32 & 0x100) != 0) {
                v23 = v20->f0x18c_32;
                if (!(((uint32_t)v23 >> 19) & 1) || v23 > -1) continue;
                if ((uint32_t)sub_1404abf20(a2->f0xe0_64, v20, 0) == 0) continue;
            } else {
                if ((v20->f0x190_8 & 0x20) == 0) continue;
                if ((uint32_t)sub_140543a90(v20) == 0) continue;
            }
            v24 = *(uint128_u *)((void *)v20 + 164);
            v25 = *(uint128_u *)((void *)v20 + 176);
            v26 = (void *)a2 + 96;
            v27 = (void *)a2 + 48;
            v28 = (void *)a2 + 64;
            v29 = v_fmul32x4(v_fsub32x4(v_fsub32x4(v_fsub32x4(v24, v25), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28);
            v30 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v_fadd32x4(v25, v24), *(uint128_u *)v26), *(uint128_u *)v27), *(uint128_u *)v28);
            v31 = v_fmin_x86_32x4(v29, v30) & *(uint128_u *)&g_1424fea10;
            v32 = ((v_fmax_x86_32x4(v29, v30) ^ *(uint128_u *)a3) & *(uint128_u *)&g_1424fea10) ^ *(uint128_u *)a3;
            v33 = v_fcmp_olt32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v_shuffle32x4(v32, v32, 1, 2, 7, 4), v_shuffle32x4(v32, v32, 2, 3, 4, 5)), v_fmin_x86_32x4(v_shuffle32x4(v32, v32, 3, 0, 5, 6), v32)), v_fmax_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v31, v31, 1, 2, 7, 4), v_shuffle32x4(v31, v31, 2, 3, 4, 5)), v_fmax_x86_32x4(v_shuffle32x4(v31, v31, 3, 0, 5, 6), v31)));
            if ((((uint8_t)((int128_t)v33 < 0) << 3) | (((uint8_t)((v33 >> 95) & 1) << 2) | (((uint8_t)((v33 >> 63) & 1) << 1) | ((v33 >> 31) & 1)))) != 0) continue;
            v34 = (struct s_140803cd0_34 *)a2->f0x50_64;
            if (v34 != NULL) {
                for (;;) {
                    if ((void *)v34 == v22) goto continue_b34;
                    v34 = (struct s_140803cd0_34 *)v34->f0xd8_64;
                    if (v34 == NULL) {
                        v35 = (struct s_140803cd0_34 *)a2->f0x50_64;
                        v36 = v22;
                        for (;;) {
                            if ((void *)v36 == v35) goto continue_b34;
                            v36 = (struct s_140803cd0_33 *)v36->f0xd8_64;
                            if (v36 == NULL) goto break_140804005;
                        }
                    }
                }
            }
        break_140804005:
            if ((uint32_t)VCALL(v22, 102)(v22, v20, a2->f0x50_64, a2->f0x3c_32) /* likely */ == 0) continue;
            v37 = (void *)v20->f0x0_64;
            *(uint64_u *)local_138 = 0;
            local_158 = 0;
            local_148 = 0;
            v38 = *(uint64_u *)(v37 + 848);
            v39 = a2->f0x3c_32;
            *(uint32_u *)&local_138[8] = 0;
            *(uint32_u *)&local_138[12] = 0xffffffff;
            local_128 = 0;
            local_118 = 0;
            *(uint64_u *)local_108 = 0;
            *(uint64_u *)&local_108[8] = 0;
            *(uint32_u *)local_f8 = 0xffffffff;
            *(uint32_u *)&local_f8[4] = 0;
            if ((uint32_t)((fn_t)v38)(v20, &local_158, (void *)a2 + 188, v27, v26, v39) /* likely */ != 0) continue;
            v40 = (struct s_140803cd0_35 *)a2->f0x20_64;
            v41 = (struct s_140803cd0_36 *)((v40->f0x10_64 + 7) & 0xfffffffffffffff8);
            v42 = (void *)v41 + 104;
            if ((uint64_t)v42 > v40->f0x18_64) {
                sub_140390380(v40, 112);
                v41 = (struct s_140803cd0_36 *)((v40->f0x10_64 + 7) & 0xfffffffffffffff8);
                v42 = (void *)v41 + 104;
            }
            v40->f0x10_64 = (uint64_t)v42;
            if (v41 != NULL) {
                *(uint128_u *)v41 = local_158;
                *(uint128_u *)((void *)v41 + 16) = local_148;
                *(uint128_u *)((void *)v41 + 32) = *(uint128_u *)local_138;
                *(uint128_u *)((void *)v41 + 48) = local_128;
                *(uint128_u *)((void *)v41 + 64) = local_118;
                *(uint128_u *)((void *)v41 + 80) = *(uint128_u *)local_108;
                v41->f0x60_64 = *(uint64_u *)local_f8;
            }
            v41->f0x0_64 = a2->f0x18_64;
            v43 = (struct s_140803cd0_36 *)a2->f0x120_64;
            a2->f0x18_64 = (uint64_t)v41;
            if (v43 != NULL) {
                if (!(v43->f0x28_f32 > v41->f0x28_f32)) goto L_b33;
            }
            v44 = a2->f0x3c_32 & 0x400;
            a2->f0x120_64 = (uint64_t)v41;
            if (v44 != 0) {
                a3->f0xc_32 = v41->f0x28_32;
            }
        L_b33:
            if ((a2->f0x3c_32 & 0x200) != 0) {
                return;
            }
        continue_b34:;
        } while (v19 < v2);
        a4 = (void *)local_178;
    }
    if (a1->f0x10_64 == 0) {
        return;
    }
    v45 = *(uint32_u *)local_168;
    if (v45 > 7) {
        return;
    }
    v46 = v45;
    for (;;) {
        v47 = *(uint128_u *)((void *)a3 + 16);
        v48 = *(uint128_u *)a3;
        v49 = *(uint128_u *)a4;
        v50 = v46;
        v51 = (int32_t)a2->f0x128_32 ^ v50;
        v52 = v50 << 4;
        v53 = *(uint128_u *)(g_1424feb10 + v52);
        v54 = *(uint128_u *)(g_1424fea90 + v52);
        v55 = ((v47 ^ *(uint128_u *)((void *)a3 + 32)) & v54) ^ v47;
        local_c8 = v55;
        v56 = ((v47 ^ v48) & v54) ^ v48;
        v57 = v_shuffle32x4(v55, v55, 1, 2, 4, 7);
        v58 = v_fcmp_olt32x4(v55, v57);
        *(uint128_u *)local_e8 = v56;
        v59 = v_shuffle32x4(v49, v49, 3, 3, 7, 7);
        v60 = v_fcmp_olt32x4(v_shuffle32x4(v48, v48, 3, 3, 7, 7), v56);
        v61 = v_fcmp_olt32x4(v55, 0);
        *(uint128_u *)local_168 = v_fadd32x4(v_fsub32x4(v49, v_fmul32x4(v59, *(uint128_u *)&g_1422dc0f0)), *(uint128_u *)(g_1424fea90 + (v51 << 4)) & v59);
        if ((((uint8_t)((int128_t)v60 < 0) << 3) | (((uint8_t)((v60 >> 95) & 1) << 2) | (((uint8_t)((v60 >> 63) & 1) << 1) | ((v60 >> 31) & 1))) | (uint32_t)(((uint8_t)((int128_t)v61 < 0) << 3) | (((uint8_t)((v61 >> 95) & 1) << 2) | (((uint8_t)((v61 >> 63) & 1) << 1) | ((v61 >> 31) & 1))))) == 0) {
            sub_140803cd0(a1->f0x10_64 + v51 * 24, a2, local_e8, local_168) /* likely */;
            a4 = (void *)local_178;
            a3->f0xc_32 = *(uint32_u *)&local_e8[12];
        }
        v62 = v_shuffle32x4(v53, v53, 1, 2, 4, 7);
        v63 = v_shuffle32x4(v53, v53, 2, 0, 5, 7);
        v64 = ((uint32_t)v_fcmp_olt32x4(((v57 ^ v55) & v58) ^ v57, v_shuffle32x4(v55, v55, 2, 0, 5, 7)) & ((((uint32_t)v53 ^ v62) & (uint32_t)v58) ^ v62 ^ v63)) ^ v63;
        if (v64 >= 8) {
            return;
        }
        v46 = v64;
    }
}
