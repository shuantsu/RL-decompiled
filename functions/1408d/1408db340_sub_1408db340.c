/* sub_1408db340 @ 0x1408db340
 * 1181 bytes, 36 blocks, 308 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cfd10
 * calls:
 *   0x1408db392 sub_140900e00
 *   0x1408db3c0 sub_140906ef0
 *   0x1408db3d8 sub_1408da9c0
 *   0x1408db3e9 sub_14036c520
 *   0x1408db4f6 sub_140385720
 *   0x1408db618 sub_1403886e0
 *   0x1408db63e sub_1403c4d50
 *   0x1408db66c sub_140396550
 *   0x1408db6bc sub_140324c10
 *   0x1408db6df memcpy (import)
 *   0x1408db6ef sub_1403c4d50
 *   0x1408db71f sub_1403c4d50
 *   0x1408db749 sub_140396550
 *   0x1408db75e sub_140324820
 *   0x1408db77d sub_140324820
 *   0x1408db798 sub_140396550
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cde980 u"GetSocketWorldLocationAndRotation : Could not find bone '%s'"
 *   0x141cdea00 u"None"
 *   0x141cdea10 u"GetSocketWorldLocationAndRotation : Could not find socket '%..."
 *   0x141cdeaa0 u"GetSocketWorldLocationAndRotation : Could not find SkeletalM..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_1408db340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408db340_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_3) == 12, "");

struct s_1408db340_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_2) == 12, "");

struct s_1408db340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408db340_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_0) == 648, "");

struct s_1408db340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_32) == 60, "");

struct s_1408db340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_33) == 112, "");

struct s_1408db340_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_34) == 12, "");

struct s_1408db340_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_35) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408db340_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408db340_36) == 12, "");

// 0x1408db340 sub_1408db340 (1181 bytes)
// likely: the result (heuristic)
int32_t sub_1408db340(struct s_1408db340_0 *a1, uint64_t a2, struct s_1408db340_2 *a3, struct s_1408db340_3 *a4, uint32_t a5)
{
    struct s_1408db340_32 *v1, *v3, *v14;
    struct s_1408db340_33 *v2;
    uint64_t v4, v6, v10, v11, v12, v13, v15, v25, v36;
    uint8_t v5;
    int32_t v7;
    uint32_t v8;
    struct s_1408db340_36 *v9;
    uint128_t v16, v17, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32, v33;
    struct s_1408db340_34 *v34;
    struct s_1408db340_35 *v35;
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = 0;
    v1 = (struct s_1408db340_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetSocketWorldLocationAndRotation : Could not find SkeletalMesh (SkeletalMesh == NULL :-( )") /* likely */;
    } else {
        v2 = (struct s_1408db340_33 *)sub_140900e00(v1, a2);
        if (v2 == NULL) {
            v3 = (struct s_1408db340_32 *)a1->f0x280_64;
            if (v3 == NULL) {
                v4 = (uint64_t)u"None";
                v5 = 0;
            } else {
                if (v3->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v3 + 72, &local_138);
                } else {
                    local_138 = 0;
                    *(uint32_u *)local_130 = 16;
                    *(uint32_u *)&local_130[4] = 16;
                    v6 = sub_140324c10(0, 32, 8) /* likely */;
                    local_138 = v6;
                    v7 = *(uint32_u *)local_130;
                    if (v7 == 0) {
                        v8 = v7;
                        goto L_b20;
                    }
                    memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                }
                v8 = *(uint32_u *)local_130;
            L_b20:
                shadow_0 = 7;
                v4 = v8 != 0 ? local_138 : (uint64_t)&g_141a682c0;
                v5 = 7;
            }
            v9 = (struct s_1408db340_36 *)sub_1403c4d50(&shadow_1, &local_128);
            if (v9->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v9->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetSocketWorldLocationAndRotation : Could not find socket '%s' in '%s'", v10, v4) /* likely */;
            local_120 = 0;
            v11 = local_128;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                local_128 = 0;
            }
            if ((v5 & 1) == 0) goto L_b32;
            *(uint64_u *)local_130 = 0;
            v12 = local_138;
        } else {
            v13 = v2->f0x68_64;
            if (v13 != 0) {
                v14 = (struct s_1408db340_32 *)a1->f0x280_64;
                if (v14 != NULL) {
                    v15 = sub_140906ef0(v14, v13);
                    if ((uint32_t)v15 != -1) {
                        sub_1408da9c0(a1, &local_98, (uint32_t)v15);
                        sub_14036c520(&local_d8, (void *)v2 + 124, (void *)v2 + 112);
                        v16 = local_d8;
                        v17 = local_88;
                        v18 = local_98;
                        v19 = local_78;
                        v20 = local_68;
                        local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v18)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v20));
                        v21 = local_c8;
                        local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v18)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v20));
                        v22 = local_b8;
                        local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v22, v22, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 4, 4), v18)), v_fmul32x4(v_shuffle32x4(v22, v22, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v22, v22, 3, 3, 7, 7), v20));
                        v23 = local_a8;
                        v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v17), v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v18)), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v19)), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v20));
                        local_e8 = v24;
                        if (a5 == 1) {
                            v25 = sub_140385720((void *)a1 + 208, &local_d8);
                            v26 = *(uint128_u *)(v25 + 16);
                            v27 = *(uint128_u *)v25;
                            v28 = *(uint128_u *)(v25 + 32);
                            v29 = *(uint128_u *)(v25 + 48);
                            v30 = local_118;
                            local_118 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v30, v30, 3, 3, 7, 7), v29));
                            v31 = local_108;
                            local_108 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v31, v31, 3, 3, 7, 7), v29));
                            v32 = local_f8;
                            local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v32, v32, 3, 3, 7, 7), v29));
                            v33 = local_e8;
                            v24 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v26), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 4, 4), v27)), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v28)), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v29));
                            local_e8 = v24;
                        }
                        a3->f0x0_32 = v24;
                        a3->f0x4_32 = v_shuffle32x4(v24, v24, 1, 1, 5, 5);
                        a3->f0x8_32 = v_shuffle32x4(v24, v24, 2, 2, 6, 6);
                        if (a4 != NULL) {
                            v34 = (struct s_1408db340_34 *)sub_1403886e0(&local_118, &local_138);
                            a4->f0x0_64 = v34->f0x0_64;
                            a4->f0x8_32 = v34->f0x8_32;
                        }
                        return 1;
                    }
                }
            }
            v35 = (struct s_1408db340_35 *)sub_1403c4d50((void *)v2 + 104, &local_128);
            if (v35->f0x8_32 == 0) {
                v36 = (uint64_t)&g_141a682c0;
            } else {
                v36 = v35->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"GetSocketWorldLocationAndRotation : Could not find bone '%s'", v36) /* likely */;
            local_120 = 0;
            v12 = local_128;
        }
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    }
L_b32:
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    if (a4 != NULL) {
        a4->f0x0_64 = 0;
        a4->f0x8_32 = 0;
    }
    return 0;
}
