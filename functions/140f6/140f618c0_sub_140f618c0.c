/* sub_140f618c0 @ 0x140f618c0
 * 1249 bytes, 64 blocks, 285 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f619bf sub_14039d920
 *   0x140f619fc sub_1403963c0
 *   0x140f61a2e sub_1403a9c70
 *   0x140f61a44 (indirect)
 *   0x140f61a4c sub_140f23b20
 *   0x140f61a9f (indirect)
 *   0x140f61ad5 (indirect)
 *   0x140f61b07 sub_14094c9e0
 *   0x140f61b5f (indirect)
 *   0x140f61b95 (indirect)
 *   0x140f61bc2 sub_140f3d020
 *   0x140f61bed sub_140f23b20
 *   0x140f61c33 (indirect)
 *   0x140f61c7f (indirect)
 *   0x140f61c9a sub_14094c290
 *   0x140f61cbe (indirect)
 *   0x140f61ce4 sub_1402b0e40
 *   0x140f61d26 sub_14094c9e0
 *   0x140f61d39 sub_140f3d020
 *   0x140f61d76 (indirect)
 * structure: 33 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e99500 u"Client correction. Rate = %5.1f/min"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516760 g_142516760 read 8
 *   0x142516850 g_142516850 read 8
 * interface:
 *   signature: void sub_140f618c0(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_32, f0x1d8_32, f0x1dc_32, f0x1e8_32, f0x1ec_32, f0x1f4_32, f0x1f8_32, f0x200_64, f0x208_32, f0x210_32, f0x230_32, f0x234_32, f0x248_64, f0x250_32, f0x258_32 */

struct s_140f618c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140f618c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_32) == 528, "");

struct s_140f618c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_33) == 188, "");

struct s_140f618c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140f618c0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_34) == 40, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f618c0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_35) == 124, "");

struct s_14094c9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f618c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_36) == 124, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

struct s_140f618c0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f618c0_37) == 372, "");

// 0x140f618c0 sub_140f618c0 (1249 bytes)
// likely: that there is no result (heuristic)
void sub_140f618c0(struct class_141eb45c0 *a1, uint128_t a2)
{
    struct s_140f618c0_32 *v1;
    struct s_140f618c0_33 *v2;
    struct s_140f618c0_34 *v3;
    float v4, v48, v50;
    int32_t v5, v6, v7, v14, v15, v16, v20, v21, v22, v24, v27, v31, v32, v33, v34, v35, v36, v39, v47,
        v49;
    uint8_t v8;
    uint128_t v9, v10, v11, v23, v43, v51;
    uint64_t v12, v13, v17, v25, v26, v28, v37, v41, v46, v52;
    void *v18, *v29, *v38, *v40, *v44, *v53, *v54, *v55;
    struct s_140f618c0_35 *v19;
    struct s_140f618c0_36 *v30;
    struct s_14094c290_0 *v42;
    struct s_140f618c0_37 *v45;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f618c0_33 *)v1->f0x208_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0xb8_32 < 1) {
        return;
    }
    v3 = *(ptr_u *)v2->f0xb0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = 1.0f / a1->f0x1d8_f32;
    v5 = a1->f0x1f8_32;
    if (v5 >= 1) {
        v6 = a1->f0x1e8_32 - v5;
        if (v6 >= 1) {
            v7 = a1->f0x1f4_32;
            if (v7 == -1 || v6 < v7) {
                a1->f0x1f4_32 = v6;
            }
        }
    }
    v8 = a1->f0x1b8_32;
    if ((v8 & 1) == 0) {
        a1->f0x1f4_32 = 0xffffffff;
    }
    if (a1->f0x1f4_32 != -1) {
        if ((v8 & 0x10) != 0) {
            a1->f0x234_32 = a1->f0x234_32 + 1;
            if ((int32_t)a1->f0x234_32 >= 2) {
                v9 = v_fconvert32to64x2((uint64_t)a1->f0x230_32);
                v10 = sub_14039d920();
                v11 = v_sitof32x4((uint128_t)a1->f0x234_32);
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Client correction. Rate = %5.1f/min", (uint64_t)v_fconvert32to64x2((uint64_t)insert128(v11, as_u32(as_f32((uint32_t)v11) / (float)(as_f64((uint64_t)v10) - as_f64((uint64_t)v9)) * 60.0f), 0, 32))) /* likely */;
            }
        }
        v12 = *(uint64_u *)&g_142516850;
        shadow_2 = a1->f0x1e8_32 - a1->f0x1f4_32;
        v13 = (uint64_t)a1->vt->vf67;
        ((fn_t)v13)(a1, sub_1403a9c70(a1, v12, 0), &shadow_2, 0) /* likely */;
        a1->f0x1b8_32 = a1->f0x1b8_32 | 2;
        sub_140f23b20(a1);
        v14 = a1->f0x1e8_32;
        v15 = a1->f0x1f4_32;
        a1->f0x1e8_32 = v15;
        a1->f0x210_32 = 0;
        if ((int32_t)a1->f0x208_32 >= 1) {
            v16 = 0;
            do {
                v17 = a1->f0x200_64 + ((int64_t)v16 << 4);
                if (*(uint64_u *)v17 == 0) {
                    v18 = NULL;
                } else {
                    v18 = *(ptr_u *)(v17 + 8);
                }
                v19 = (struct s_140f618c0_35 *)VCALL(v18, 7)(v18) /* likely */;
                if (v19 == NULL) goto continue_b23;
                v20 = v15 % (int32_t)v19->f0x78_32;
                v21 = *(uint32_u *)(v19->f0x70_64 + ((int64_t)v20 << 2)) == (uint32_t)v15 ? v20 : -1;
                if (v21 != -1) {
                    VCALL(v19, 82)(v19, (uint32_t)v21, (int64_t)v20) /* likely */;
                }
            continue_b23:
                a1->f0x210_32 = a1->f0x210_32 + 1;
                v22 = a1->f0x210_32;
                v16 = v22;
            } while (v16 < (int32_t)a1->f0x208_32);
        }
        a1->f0x210_32 = 0xffffffff;
        sub_14094c9e0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v23);
        v24 = a1->f0x1e8_32;
        if (v24 < v14) {
            v25 = (uint32_t)v24;
            do {
                a1->f0x210_32 = 0;
                if ((int32_t)a1->f0x208_32 < 1) {
                    v26 = __clobbered_rdx;
                    goto continue_b36;
                }
                v27 = 0;
                do {
                    v28 = a1->f0x200_64 + ((int64_t)v27 << 4);
                    if (*(uint64_u *)v28 == 0) {
                        v29 = NULL;
                    } else {
                        v29 = *(ptr_u *)(v28 + 8);
                    }
                    v30 = (struct s_140f618c0_36 *)VCALL(v29, 7)(v29) /* likely */;
                    if (v30 == NULL) {
                        v26 = __clobbered_rdx;
                        goto continue_b35;
                    }
                    v31 = v25 + 1;
                    v32 = v31 % (int32_t)v30->f0x78_32;
                    v33 = *(uint32_u *)(v30->f0x70_64 + ((int64_t)v32 << 2)) == (uint32_t)v31 ? v32 : -1;
                    if (v33 == -1) {
                        v26 = (uint32_t)v32;
                    } else {
                        VCALL(v30, 83)(v30, (uint32_t)v33, (int64_t)v32) /* likely */;
                        v26 = __clobbered_rdx;
                    }
                continue_b35:
                    a1->f0x210_32 = a1->f0x210_32 + 1;
                    v34 = a1->f0x210_32;
                    v27 = v34;
                } while (v27 < (int32_t)a1->f0x208_32);
            continue_b36:
                a1->f0x210_32 = 0xffffffff;
                sub_140f3d020(a1, v26, v23);
                v35 = a1->f0x1e8_32;
                v25 = (uint32_t)v35;
            } while (v35 < v14);
        }
        a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffffd;
        a1->f0x1f4_32 = 0xffffffff;
        sub_140f23b20(a1);
    }
    a1->f0x210_32 = 0;
    if ((int32_t)a1->f0x208_32 >= 1) {
        v36 = 0;
        do {
            v37 = a1->f0x200_64 + ((int64_t)v36 << 4);
            if (*(uint64_u *)v37 == 0) {
                v38 = NULL;
            } else {
                v38 = *(ptr_u *)(v37 + 8);
            }
            VCALL(v38, 4)(v38) /* likely */;
            a1->f0x210_32 = a1->f0x210_32 + 1;
            v39 = a1->f0x210_32;
            v36 = v39;
        } while (v36 < (int32_t)a1->f0x208_32);
    }
    v40 = (void *)(uint64_t)a1->vt;
    a1->f0x210_32 = 0xffffffff;
    v41 = *(uint64_u *)&g_142516760;
    shadow_2 = a2;
    ((struct class_141eb45c0_vtbl *)v40)->vf69(a1, v41, (void *)a1 + 640, &shadow_2, 0) /* likely */;
    v42 = *(ptr_u *)&g_1424ffc98;
    if (v42 == NULL) {
        v43 = a2;
    } else if ((uint32_t)sub_14094c290(v42) != 3 || (int32_t)a1->f0x250_32 < 1) {
        v43 = a2;
    } else {
        v44 = *(ptr_u *)a1->f0x248_64;
        v43 = VCALL(v44, 211)(v44, a2) /* likely */;
    }
    a1->f0x258_f32 = as_f32((uint32_t)v43) / as_f32((uint32_t)a2);
    v45 = (struct s_140f618c0_37 *)v3->f0x20_64;
    v46 = sub_1402b0e40(v45, v43, insert128(0x3f800000, as_u32(v4), 0, 32));
    v47 = a1->f0x1dc_32;
    v48 = v45->f0x170_f32 / v4;
    v49 = (int32_t)v46 <= v47 ? (uint32_t)v46 : (uint32_t)v47;
    if (0.0f > v48) {
        v50 = 0.0f;
    } else {
        v50 = f32_min_x86(v48, 1.0f);
    }
    a1->f0x1ec_32 = as_u32(v50);
    if (v49 >= 1) {
        sub_14094c9e0(*(uint64_u *)&g_1424ffc98, /*out xmm0*/ &v51);
        v52 = (uint32_t)v49;
        do {
            sub_140f3d020(a1, __noarg, v51);
            v52 = v52 - 1;
        } while (v52 != 0);
    }
    v53 = (void *)a1->f0x248_64;
    v54 = v53 + ((int64_t)(int32_t)a1->f0x250_32 << 3);
    while (v53 != v54) {
        v55 = *(ptr_u *)v53;
        VCALL(v55, 214)(v55) /* likely */;
        v53 = v53 + 8;
    }
    return;
}
