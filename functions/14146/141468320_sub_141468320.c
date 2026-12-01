/* sub_141468320 @ 0x141468320
 * 1506 bytes, 69 blocks, 381 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141468354 (indirect)
 *   0x14146835d (indirect)
 *   0x141468424 (indirect)
 *   0x141468438 (indirect)
 *   0x1414684b8 (indirect)
 *   0x1414684cc (indirect)
 *   0x141468575 (indirect)
 *   0x141468589 (indirect)
 *   0x141468755 sub_141454780
 *   0x141468770 sub_141454140
 *   0x14146878b (indirect)
 *   0x14146879d (indirect)
 *   0x1414687b7 (indirect)
 *   0x1414687cd (indirect)
 *   0x1414687de (indirect)
 *   0x1414687f4 (indirect)
 *   0x141468808 (indirect)
 *   0x14146881d sub_1413742b0
 *   0x141468829 sub_1413742b0
 *   0x141468859 sub_1413f1f50
 *   0x141468865 sub_14144e740
 *   0x14146886e sub_1413b1650
 *   0x141468883 sub_1413f1f50
 *   0x14146888f sub_14144e740
 *   0x141468898 sub_1413b1650
 *   0x1414688a8 sub_1413f1f50
 *   0x1414688b4 sub_14144e740
 *   0x1414688bd sub_1413b1650
 *   0x1414688d8 sub_141494800
 *   0x1414688e4 sub_1413b1650
 * structure: 43 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142015fbc "a:link"
 *   0x142015fc8 "a:active"
 *   0x142015fd8 "a:hover"
 * globals:
 *   0x142015fb8 g_142015fb8 arg
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_141468320(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8, f0xe0_64, f0x108_64 */

struct s_141468320_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468320_3) == 16, "");

struct s_141468320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468320_32) == 20, "");

struct s_141468320_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141454140_1 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141468320_33) == 32, "");

struct class_142016588; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_141454140_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_2; /* likely: accessed elsewhere (types.h) */

struct s_1413f1f50_1; /* likely: accessed elsewhere (types.h) */

// 0x141468320 sub_141468320 (1506 bytes)
// likely: the result (heuristic)
int8_t sub_141468320(struct class_1420159c0 *a1, uint32_t a2, uint32_t a3, struct s_141468320_3 *a4)
{
    uint8_t v1, v5, v46, v52, v64;
    struct s_141468320_32 *v2, *v6, *v19, *v25, *v29, *v34, *v50, *v57, *v61, *v69, *v72, *v75;
    void *v3, *v4, *v8, *v9, *v11, *v18, *v30, *v36, *v37, *v39, *v47, *v48, *v49, *v53, *v54, *v62, *v65,
        *v66, *v70, *v73, *v76, *v78;
    uint64_t v7, v14, v24, v26, v27, v28, v31, v35, v42, v43, v58, v59, v60, v67, v68, v79, v80;
    uint32_t v10, v17, v20, v21, v22, v23, v32, v33, v38, v45, v51, v55, v56, v63;
    int64_t v12, v13, v16, v40, v41, v44;
    struct s_141468320_33 *v15;
    struct s_1413f1f50_2 *v71;
    struct s_1413f1f50_2 *v74;
    struct s_1413f1f50_2 *v77;
    uint32_t local_c8;
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88;
    uint16_t local_86;
    uint8_t local_78[80];

    v1 = a1->f0x6d_8;
    v2 = (struct s_141468320_32 *)(uint64_t)a3;
    if (v1 == 0) {
        return 0;
    }
    v3 = (void *)a1 + ((uint64_t)v1 << 2);
    v4 = (void *)VCALL(v3, 4)(v3) /* likely */;
    if ((uint8_t)VCALL(v4, 23)(v4) /* likely */ == 0) {
        return 0;
    }
    v5 = 0;
    if (a2 == 0) {
        v6 = (struct s_141468320_32 *)a1->f0x108_64;
        v7 = (uint64_t)v2 << 3;
        v8 = (void *)v6 + v7;
        v9 = v8 + 32;
        if (*(uint32_u *)v9 == 0) {
            v10 = v6->f0x10_32;
            if (v10 == 0) {
                return v5;
            }
            v11 = (void *)v6->f0x8_64;
            v12 = a4->f0x0_64;
            v13 = a4->f0x8_64 + v12;
            v14 = 0;
            for (;;) {
                v15 = v11 + ((uint64_t)(uint32_t)v14 << 5);
                v16 = v15->f0x0_64;
                if (v13 > v16 && (int64_t)(v16 + v15->f0x8_64) > v12) break;
                v17 = (uint32_t)v14 + 1;
                if (v17 >= v10) {
                    return 0;
                }
                v14 = v17;
            }
            *(uint32_u *)v9 = v14 + 1;
            *(uint8_t *)(a1->f0x108_64 + v7 + 37) = 1;
        } else {
            v18 = v8 + 37;
            if (*(uint8_t *)v18 != 0) {
                v2 = v6;
                return 0;
            }
            *(uint8_t *)v18 = 1;
            v19 = (struct s_141468320_32 *)a1->f0x108_64;
            v15 = (struct s_141468320_33 *)(((uint64_t)(*(uint32_u *)((void *)v19 + v7 + 32) - 1) << 5) + v19->f0x8_64);
            v20 = v15->f0x18_32;
            if (v20 != 0) {
                v21 = v20 + 1;
                v15->f0x18_32 = v21;
                v2 = (struct s_141468320_32 *)(uint64_t)v21;
                return 0;
            }
        }
        if (v15 == NULL) {
            return v5;
        }
        v22 = v15->f0x18_32;
        v23 = v22 + 1;
        v15->f0x18_32 = v23;
        if (v22 != 0) {
            v2 = (struct s_141468320_32 *)(uint64_t)v23;
            return 0;
        }
        v24 = (uint64_t)"a:active";
    } else if (a2 == 1) {
        v25 = (struct s_141468320_32 *)a1->f0x108_64;
        v26 = (uint64_t)v2 << 3;
        v27 = v26 + 32;
        if (*(uint32_u *)((void *)v25 + v27) == 0) {
            return v5;
        }
        v28 = v26 + (uint64_t)v25 + 37;
        if (*(uint8_t *)v28 == 0) {
            return 0;
        }
        *(uint8_t *)v28 = 0;
        v29 = (struct s_141468320_32 *)a1->f0x108_64;
        v30 = (void *)v29 + v27;
        v31 = *(uint32_u *)v30 - 1;
        if (*(uint8_t *)((void *)v29 + v26 + 36) == 0) {
            *(uint32_u *)v30 = 0;
        }
        v15 = (struct s_141468320_33 *)((v31 << 5) + *(uint64_u *)(a1->f0x108_64 + 8));
        v32 = v15->f0x18_32;
        if (v32 == 0) {
            v24 = 0;
        } else {
            v33 = v32 - 1;
            v15->f0x18_32 = v33;
            if (v32 != 1) {
                v2 = (struct s_141468320_32 *)(uint64_t)v33;
                return 0;
            }
            if (v15->f0x1c_32 == 0) {
                v24 = 0;
            } else {
                v24 = (uint64_t)"a:hover";
            }
        }
    } else if (a2 == 2) {
        v34 = (struct s_141468320_32 *)a1->f0x108_64;
        v35 = (uint64_t)v2 << 3;
        v36 = (void *)v34 + v35;
        v37 = v36 + 32;
        if (*(uint32_u *)v37 == 0) {
            v38 = v34->f0x10_32;
            if (v38 == 0) {
                return v5;
            }
            v39 = (void *)v34->f0x8_64;
            v40 = a4->f0x0_64;
            v41 = a4->f0x8_64 + v40;
            v42 = 0;
            for (;;) {
                v43 = (uint64_t)(uint32_t)v42 << 5;
                v15 = v39 + v43;
                v44 = v15->f0x0_64;
                if (v41 > v44 && (int64_t)(v44 + v15->f0x8_64) > v40) break;
                v45 = (uint32_t)v42 + 1;
                if (v45 >= v38) {
                    return 0;
                }
                v42 = v45;
            }
            *(uint32_u *)v37 = v42 + 1;
            *(uint8_t *)(a1->f0x108_64 + v35 + 36) = 1;
            v46 = a1->f0x6d_8;
            if (v46 == 0) {
                v2 = (struct s_141468320_32 *)(uint64_t)v46;
            } else {
                v47 = (void *)a1 + ((uint64_t)v46 << 2);
                v48 = (void *)VCALL(v47, 4)(v47, v42, v43, v38) /* likely */;
                VCALL(v48, 25)(v48, 2, *(uint32_u *)v15, v2, /*out rax*/ &v2) /* likely */;
            }
        } else {
            v49 = v36 + 36;
            if (*(uint8_t *)v49 != 0) {
                v2 = v34;
                return 0;
            }
            *(uint8_t *)v49 = 1;
            v50 = (struct s_141468320_32 *)a1->f0x108_64;
            v15 = (struct s_141468320_33 *)(((uint64_t)(*(uint32_u *)((void *)v50 + v35 + 32) - 1) << 5) + v50->f0x8_64);
            v51 = v15->f0x1c_32;
            if (v51 != 0) {
                v15->f0x1c_32 = v51 + 1;
                v52 = a1->f0x6d_8;
                if (v52 == 0) {
                    v2 = (struct s_141468320_32 *)(uint64_t)v52;
                    return 0;
                }
                v53 = (void *)a1 + ((uint64_t)v52 << 2);
                v54 = (void *)VCALL(v53, 4)(v53, __noarg, __noarg, 0) /* likely */;
                VCALL(v54, 25)(v54, 2, *(uint32_u *)v15, v2, /*out rax*/ &v2) /* likely */;
                return 0;
            }
            v2 = (struct s_141468320_32 *)(uint64_t)v51;
        }
        if (v15 == NULL) {
            return v5;
        }
        if (v15->f0x18_32 != 0) {
            return 0;
        }
        v55 = v15->f0x1c_32;
        v56 = v55 + 1;
        v15->f0x1c_32 = v56;
        if (v55 != 0) {
            v2 = (struct s_141468320_32 *)(uint64_t)v56;
            return 0;
        }
        v24 = (uint64_t)"a:hover";
    } else {
        if (a2 != 3) {
            return v5;
        }
        v57 = (struct s_141468320_32 *)a1->f0x108_64;
        v58 = (uint64_t)v2 << 3;
        v59 = v58 + 32;
        if (*(uint32_u *)((void *)v57 + v59) == 0) {
            return v5;
        }
        v60 = v58 + (uint64_t)v57 + 36;
        if (*(uint8_t *)v60 == 0) {
            return 0;
        }
        *(uint8_t *)v60 = 0;
        v61 = (struct s_141468320_32 *)a1->f0x108_64;
        v62 = (void *)v61 + v59;
        v15 = (struct s_141468320_33 *)(((uint64_t)(*(uint32_u *)v62 - 1) << 5) + v61->f0x8_64);
        if (*(uint8_t *)((void *)v61 + v58 + 37) == 0) {
            *(uint32_u *)v62 = 0;
        }
        v63 = v15->f0x1c_32;
        if (v63 == 0) {
            v24 = 0;
        } else {
            v15->f0x1c_32 = v63 - 1;
            v64 = a1->f0x6d_8;
            if (v64 == 0) {
                v2 = (struct s_141468320_32 *)(uint64_t)v64;
            } else {
                v65 = (void *)a1 + ((uint64_t)v64 << 2);
                v66 = (void *)VCALL(v65, 4)(v65, v59, v58, 0) /* likely */;
                VCALL(v66, 25)(v66, 3, *(uint32_u *)v15, v2, /*out rax*/ &v2) /* likely */;
            }
            if (v15->f0x1c_32 != 0) {
                return 0;
            }
            if (v15->f0x18_32 == 0) {
                v24 = 0;
            } else {
                v24 = (uint64_t)"a:active";
            }
        }
    }
    if (v15->f0x10_64 != 0) {
        v67 = v15->f0x0_64;
        v68 = v15->f0x8_64;
        sub_141454780(*(uint64_u *)(a1->f0xe0_64 + 16), v67, v67 + v68 < v67 ? 0 : v68);
        sub_141454140(*(uint64_u *)(a1->f0xe0_64 + 16), v15->f0x10_64, v67, 0xffffffffffffffff);
        v5 = 1;
    }
    if (v24 == 0) {
        return v5;
    }
    v69 = (struct s_141468320_32 *)a1->f0x108_64;
    v70 = (void *)VCALL(v69, 2)(v69) /* likely */;
    v71 = (struct s_1413f1f50_2 *)VCALL(v70, 2)(v70, 0, v24, 0xffffffffffffffff) /* likely */;
    if (v71 == NULL) {
        return v5;
    }
    v72 = (struct s_141468320_32 *)a1->f0x108_64;
    v73 = (void *)VCALL(v72, 2)(v72) /* likely */;
    v74 = (struct s_1413f1f50_2 *)VCALL(v73, 2)(v73, 0, &g_142015fb8, 0xffffffffffffffff) /* likely */;
    v75 = (struct s_141468320_32 *)a1->f0x108_64;
    v76 = (void *)VCALL(v75, 2)(v75) /* likely */;
    v77 = (struct s_1413f1f50_2 *)VCALL(v76, 2)(v76, 0, "a:link", 0xffffffffffffffff) /* likely */;
    v78 = *(ptr_u *)&g_14251f348;
    v79 = VCALL(v78, 15)(v78, a1) /* likely */;
    local_c8 = 1;
    sub_1413742b0(local_c0, v79);
    sub_1413742b0(local_b0, v79);
    local_90 = 0xff000000;
    local_a0 = 0;
    local_98 = 0;
    local_8c = 0;
    local_88 = 0;
    local_86 = 0;
    if (v74 != NULL) {
        sub_14144e740(&local_c8, sub_1413f1f50(&local_c8, local_78, v74));
        sub_1413b1650(local_78);
    }
    if (v77 != NULL) {
        sub_14144e740(&local_c8, sub_1413f1f50(&local_c8, local_78, v77));
        sub_1413b1650(local_78);
    }
    sub_14144e740(&local_c8, sub_1413f1f50(&local_c8, local_78, v71));
    sub_1413b1650(local_78);
    v80 = v15->f0x0_64;
    sub_141494800(a1->f0xe0_64, &local_c8, v80, v80 + v15->f0x8_64);
    sub_1413b1650(&local_c8);
    v5 = 1;
    return v5;
}
