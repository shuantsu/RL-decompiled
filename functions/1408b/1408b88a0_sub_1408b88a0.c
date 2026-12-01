/* sub_1408b88a0 @ 0x1408b88a0
 * 1395 bytes, 40 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408b88e0 sub_14094d1d0
 *   0x1408b8928 sub_1405f1e20
 *   0x1408b8934 sub_1405f5540
 *   0x1408b896f sub_1403963c0
 *   0x1408b8a4c sub_1403963c0
 *   0x1408b8a63 __security_check_cookie
 *   0x1408b8ab1 sub_14094d1d0
 *   0x1408b8ad9 sub_1408d6e20
 *   0x1408b8de9 (indirect)
 *   0x1408b8e07 sub_1403963c0
 * structure: 21 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cd57c0 u"USkelControlLookAt::CanLookAtPoint, no SkelComponent, or not..."
 *   0x141cd5860 u"USkelControlLookAt::CanLookAtPoint, no AnimTree."
 *   0x141cd58d0 u"USkelControlLookAt::CanLookAtPoint, BoneIndex not found."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424f9f60 g_1424f9f60 read|write 8
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff6c0 g_1424ff6c0 read 16
 *   0x1424ff6d0 g_1424ff6d0 read 16
 *   0x1424ff710 g_1424ff710 read 16
 *   0x1424ff720 g_1424ff720 read 16
 *   0x1424ff730 g_1424ff730 read 16
 *   0x1424ff740 g_1424ff740 read 16
 *   0x1424ff750 g_1424ff750 read 16
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1408b88a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408b88a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408b88a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1408b88a0_32 * */
    uint8_t _pad_0x90[248];
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
    union { uint32_t f0x190_32; float f0x190_f32; };
    uint8_t _pad_0x194[4];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_0) == 412, "");

struct s_1408b88a0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_1) == 12, "");

struct s_1408b88a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[592];
    union { uint32_t f0x250_32; float f0x250_f32; };
    uint8_t _pad_0x254[68];
    uint64_t f0x298_64; /* struct s_1408b88a0_34 * */
    uint8_t _pad_0x2a0[208];
    uint64_t f0x370_64; /* pointer */
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[220];
    uint64_t f0x458_64; /* pointer */
    uint32_t f0x460_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_32) == 1124, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408b88a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_33) == 1364, "");

struct s_1408b88a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408b88a0_35 * */
    uint8_t _pad_0x58[336];
    uint64_t f0x1a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_34) == 432, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1408b88a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408b88a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_35) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408b88a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* struct s_1408b88a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b88a0_36) == 248, "");

// 0x1408b88a0 sub_1408b88a0 (1395 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t sub_1408b88a0(struct s_1408b88a0_0 *a1, struct s_1408b88a0_1 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1408b88a0_32 *v1, *v7, *v16;
    struct s_1408b88a0_33 *v2;
    struct s_1408b88a0_34 *v3;
    void *v4;
    struct s_1408b88a0_35 *v5;
    uint32_t v6, v8, v10, v29, v45, v46;
    uint64_t v9;
    uint8_t v11, v12;
    struct s_1408b88a0_36 *v13;
    int32_t v14;
    int64_t v15;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v35,
        v36, v38, v40;
    float v37, v39, v41, v42, v43, v44;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1408b88a0_32 *)a1->f0x88_64;
    if (v1 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, no SkelComponent, or not rendered recently.") /* likely */;
        return 0;
    }
    v2 = (struct s_1408b88a0_33 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v2->f0x550_f32 - v1->f0x250_f32 > 1.0f) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, no SkelComponent, or not rendered recently.") /* likely */;
        return 0;
    }
    v3 = *(ptr_u *)(a1->f0x88_64 + 664);
    if (v3 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, no AnimTree.") /* likely */;
        return 0;
    }
    v4 = *(ptr_u *)&g_1424f9f60;
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f9f60 = sub_1405f1e20(u"Engine");
        sub_1405f5540();
        v4 = *(ptr_u *)&g_1424f9f60;
        if (v4 == NULL) goto L_b10;
    }
    v5 = (struct s_1408b88a0_35 *)v3->f0x50_64;
    if (v5 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, no AnimTree.") /* likely */;
        return 0;
    }
    while (v5 != v4) {
        v5 = (struct s_1408b88a0_35 *)v5->f0x80_64;
        if (v5 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, no AnimTree.") /* likely */;
            return 0;
        }
    }
L_b10:
    v6 = a1->f0x198_32;
    if (v6 == -1) {
        v7 = (struct s_1408b88a0_32 *)a1->f0x88_64;
        if ((int32_t)v7->f0x378_32 < 1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, BoneIndex not found.", v7) /* likely */;
            return 0;
        }
        v8 = v6;
        v9 = 0;
        v10 = 0;
        while (v8 == -1) {
            v11 = *(uint8_t *)(v7->f0x370_64 + v9);
            if ((int32_t)v7->f0x460_32 < 1) {
                v8 = 0xffffffff;
                goto continue_b21;
            }
            v12 = *(uint8_t *)(v11 + v7->f0x458_64);
            if (v12 == 255) {
                v8 = 0xffffffff;
                goto continue_b21;
            }
            v13 = *(ptr_u *)(v3->f0x1a8_64 + (uint64_t)v12 * 24 + 8);
            if (v13 == NULL) {
                v8 = 0xffffffff;
                goto continue_b21;
            }
            while ((void *)v13 != a1) {
                v13 = (struct s_1408b88a0_36 *)v13->f0xf0_64;
                if (v13 == NULL) {
                    v8 = a1->f0x198_32;
                    goto continue_b21;
                }
            }
            a1->f0x198_32 = v11;
            v8 = v11;
        continue_b21:
            v14 = v10 + 1;
            if (v14 >= (int32_t)v7->f0x378_32) {
                if (v8 != -1) break;
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"USkelControlLookAt::CanLookAtPoint, BoneIndex not found.", v7) /* likely */;
                return 0;
            }
            v9 = v9 + 1;
            v10 = v14;
        }
    }
    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    v15 = a1->f0x198_32;
    v16 = (struct s_1408b88a0_32 *)a1->f0x88_64;
    *(uint64_u *)local_98 = 0;
    sub_1408d6e20(v16, &local_88, v15, 0, 0);
    v17 = local_78;
    v18 = *(uint128_u *)&g_1424ff730;
    v19 = *(uint128_u *)&g_1424ff720;
    v20 = *(uint128_u *)&g_1424ff710;
    v21 = v_shuffle32x4(v17, v17, 3, 3, 7, 7);
    v22 = v_fcmp_olt32x4(0, v21 & *(uint128_u *)&g_1424ff750);
    if ((((uint8_t)((int128_t)v22 < 0) << 3) | (((uint8_t)((v22 >> 95) & 1) << 2) | (((uint8_t)((v22 >> 63) & 1) << 1) | ((v22 >> 31) & 1)))) == 0) {
        v23 = *(uint128_u *)&g_1424fa1f0;
        v24 = *(uint128_u *)&g_1424fa200;
    } else {
        v25 = local_88;
        v23 = v_fmul32x4(v25, *(uint128_u *)&g_1424ff740);
        v26 = v_fdiv32x4(*(uint128_u *)&g_1424ff6c0, v21);
        v27 = v_fmul32x4(v17 & *(uint128_u *)&g_1424ff6d0, v26);
        v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 3, 2, 5, 4), v_shuffle32x4(v23, v23, 0, 0, 4, 4)), v18), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v27)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 2, 3, 4, 5), v_shuffle32x4(v23, v23, 1, 1, 5, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 7, 6), v_shuffle32x4(v23, v23, 2, 2, 6, 6)), v20));
        v24 = ((v_fsub32x4(0, v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 3, 2, 5, 4), v_shuffle32x4(v28, v28, 0, 0, 4, 4)), v18), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v25)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 3, 4, 5), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 0, 7, 6), v_shuffle32x4(v28, v28, 2, 2, 6, 6)), v20))) ^ v26) & *(uint128_u *)&g_1424ff6d0) ^ v26;
    }
    v29 = a2->f0x0_32;
    v30 = v_fmul32x4(v23, *(uint128_u *)&g_1424ff740);
    *(uint32_u *)&local_98[12] = 0x3f800000;
    v31 = insert128(*(uint128_u *)local_98, v29, 0, 32);
    v32 = insert128(v_shuffle32x4(v31, v31, 1, 0, 6, 7), a2->f0x4_32, 0, 32);
    v33 = insert128(v_shuffle32x4(v32, v32, 2, 1, 4, 7), a2->f0x8_32, 0, 32);
    v34 = v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v33, v33, 1, 2, 4, 7) & *(uint128_u *)&g_1424ff6d0);
    v35 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 4, 4), v_shuffle32x4(v34, v34, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v34)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v34, v34, 2, 3, 4, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v34, v34, 1, 0, 7, 6)), v20));
    v36 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 4, 4), v_shuffle32x4(v30, v30, 3, 2, 5, 4)), v18), v_fmul32x4(v_shuffle32x4(v35, v35, 3, 3, 7, 7), v30)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle32x4(v30, v30, 2, 3, 4, 5)), v19)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v30, v30, 1, 0, 7, 6)), v20)), v24);
    v37 = as_f32((uint32_t)v36) - a1->f0x188_f32;
    v38 = v_shuffle32x4(v36, v36, 1, 1, 5, 5);
    v39 = as_f32((uint32_t)v38) - a1->f0x18c_f32;
    v40 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
    v41 = as_f32((uint32_t)v40) - a1->f0x190_f32;
    v42 = v39 * v39 + v37 * v37 + v41 * v41;
    if (f32_unordered(v42, 1.0f) || f32_lessgreater(v42, 1.0f)) {
        if (!(1e-8f > v42)) {
            v43 = 1.0f / f32_sqrt(v42);
            *(float_u *)local_a8 = v37 * v43;
            *(float_u *)&local_a8[4] = v39 * v43;
            v44 = v41 * v43;
            local_a0 = as_u32(v44);
        } else {
            *(uint64_u *)local_a8 = 0;
            local_a0 = 0;
        }
    } else {
        *(uint64_u *)local_a8 = v_shuffle32x4(insert128(v36, as_u32(v37), 0, 32), insert128(v38, as_u32(v39), 0, 32), 0, 4, 1, 5);
        v45 = as_u32(v41);
        local_a0 = v45;
    }
    v46 = (uint32_t)VCALL(a1, 96)(a1, local_a8, (void *)a1 + 380, a1->f0x198_32, a1->f0x88_64) /* likely */ == 0;
    return v46;
}
