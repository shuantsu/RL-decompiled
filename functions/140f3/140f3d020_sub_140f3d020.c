/* sub_140f3d020 @ 0x140f3d020
 * 932 bytes, 56 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3d093 sub_140324820
 *   0x140f3d0d3 sub_140324820
 *   0x140f3d107 sub_140324c10
 *   0x140f3d152 sub_140f49110
 *   0x140f3d17b sub_140f2cc00
 *   0x140f3d1a6 (indirect)
 *   0x140f3d1f3 (indirect)
 *   0x140f3d24a sub_140425920
 *   0x140f3d252 sub_140ee7c00
 *   0x140f3d293 (indirect)
 *   0x140f3d2d8 (indirect)
 *   0x140f3d320 (indirect)
 *   0x140f3d35e (indirect)
 *   0x140f3d36c (indirect)
 * structure: 34 ifs, 0 switches, 8 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x142516540 g_142516540 read 8
 * interface:
 *   signature: void sub_140f3d020(i64 a0@rcx, i8 a1@rdx, v128 a2@xmm2)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb45c0; /* likely: a class, its layout is in types.h; fields used here: f0x1b8_8, f0x1b8_32, f0x1e8_32, f0x200_64, f0x208_32, f0x210_32, f0x248_64, f0x250_32 */

struct s_140f3d020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140f3d020_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_32) == 528, "");

struct s_140f3d020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_33) == 112, "");

struct s_140f3d020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_34) == 1900, "");

struct s_140f3d020_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f3d020_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_35) == 128, "");

struct s_140f3d020_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f3d020_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_36) == 88, "");

struct s_140f3d020_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f3d020_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_37) == 136, "");

struct s_140f3d020_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_140f3d020_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_38) == 528, "");

struct s_140f3d020_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_39) == 188, "");

struct s_140425920_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3d020_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d020_40) == 124, "");

// 0x140f3d020 sub_140f3d020 (932 bytes)
// likely: that there is no result (heuristic)
void sub_140f3d020(struct class_141eb45c0 *a1, uint64_t a2, uint128_t a3)
{
    uint128_t xmm1; // = xmm1 at entry
    struct s_140f3d020_33 *v1;
    int32_t v2, v24, v27, v31, v34, v35, v36, v40, v42, v44;
    uint64_t v3, v4, v5, v7, v8, v9, v10, v11, v13, v19, v25, v32, v37, v41, v43;
    void *v6, *v12, *v15, *v16, *v21, *v22, *v23, *v26, *v33, *v38;
    struct s_140f3d020_34 *v14;
    struct s_140f3d020_35 *v17;
    struct s_140f3d020_36 *v18;
    struct s_140f3d020_37 *v20;
    struct s_140f3d020_38 *v28;
    struct s_140f3d020_39 *v29;
    struct s_140425920_0 *v30;
    struct s_140f3d020_40 *v39;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    a1->f0x1b8_32 = a1->f0x1b8_32 | 8;
    v1 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 520);
    v2 = v1->f0x68_32;
    if ((int32_t)v1->f0x6c_32 < 0) {
        if (v2 >= 1) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = v3 + v1->f0x60_64;
                *(uint64_u *)(v5 + 64) = 0;
                v6 = (void *)(v5 + 56);
                v7 = *(uint64_u *)v6;
                if (v7 != 0) {
                    sub_140324820(v7) /* likely */;
                    *(uint64_u *)v6 = 0;
                    a2 = __clobbered_rdx;
                }
                v3 = v3 + 96;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        v1->f0x68_32 = 0;
        if (v1->f0x6c_32 != 0) {
            v1->f0x6c_32 = 0;
            v8 = v1->f0x60_64;
            if (v8 != 0) {
                v1->f0x60_64 = sub_140324c10(v8, 0, 8) /* likely */;
                a2 = __clobbered_rdx;
            }
        }
    } else {
        if (v2 >= 1) {
            v9 = 0;
            v10 = v2;
            do {
                v11 = v9 + v1->f0x60_64;
                *(uint64_u *)(v11 + 64) = 0;
                v12 = (void *)(v11 + 56);
                v13 = *(uint64_u *)v12;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                    *(uint64_u *)v12 = 0;
                    a2 = __clobbered_rdx;
                }
                v9 = v9 + 96;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
        v1->f0x68_32 = 0;
    }
    a1->f0x1e8_32 = a1->f0x1e8_32 + 1;
    if ((a1->f0x1b8_8 & 2) == 0) {
        v14 = *(ptr_u *)&g_1424fb810;
        v15 = (void *)v14->f0x760_64;
        v16 = v15 + ((int64_t)(int32_t)v14->f0x768_32 << 3);
        while (v15 != v16) {
            v17 = *(ptr_u *)v15;
            if (v17 == NULL) goto continue_b25;
            v18 = (struct s_140f3d020_36 *)v17->f0x78_64;
            if (v18 == NULL) goto continue_b25;
            v19 = sub_140f49110();
            if (v19 != 0) {
                v20 = (struct s_140f3d020_37 *)v18->f0x50_64;
                if (v20 == NULL) {
                    a2 = __clobbered_rdx;
                    goto continue_b25;
                }
                while ((uint64_t)v20 != v19) {
                    v20 = (struct s_140f3d020_37 *)v20->f0x80_64;
                    if (v20 == NULL) {
                        a2 = __clobbered_rdx;
                        goto continue_b25;
                    }
                }
            }
            sub_140f2cc00(v18);
            a2 = __clobbered_rdx;
        continue_b25:
            v15 = v15 + 8;
        }
        v21 = (void *)a1->f0x248_64;
        v22 = v21 + ((int64_t)(int32_t)a1->f0x250_32 << 3);
        if (v21 != v22) {
            do {
                v23 = *(ptr_u *)v21;
                VCALL(v23, 212)(v23) /* likely */;
                v21 = v21 + 8;
            } while (v21 != v22);
            a2 = __clobbered_rdx;
        }
    }
    a1->f0x210_32 = 0;
    if ((int32_t)a1->f0x208_32 >= 1) {
        v24 = 0;
        do {
            v25 = a1->f0x200_64 + ((int64_t)v24 << 4);
            if (*(uint64_u *)v25 == 0) {
                v26 = NULL;
            } else {
                v26 = *(ptr_u *)(v25 + 8);
            }
            VCALL(v26, 5)(v26) /* likely */;
            a1->f0x210_32 = a1->f0x210_32 + 1;
            v27 = a1->f0x210_32;
            v24 = v27;
        } while (v24 < (int32_t)a1->f0x208_32);
        a2 = __clobbered_rdx;
    }
    a1->f0x210_32 = 0xffffffff;
    v28 = *(ptr_u *)&g_1424ffc98;
    if (v28 != NULL) {
        v29 = (struct s_140f3d020_39 *)v28->f0x208_64;
        if (v29 != NULL && (int32_t)v29->f0xb8_32 >= 1) {
            v30 = *(ptr_u *)v29->f0xb0_64;
            if (v30 != NULL) {
                sub_140425920(v30, a2, a3);
            }
        }
    }
    sub_140ee7c00();
    a1->f0x210_32 = 0;
    if ((int32_t)a1->f0x208_32 >= 1) {
        v31 = 0;
        do {
            v32 = a1->f0x200_64 + ((int64_t)v31 << 4);
            if (*(uint64_u *)v32 == 0) {
                v33 = NULL;
            } else {
                v33 = *(ptr_u *)(v32 + 8);
            }
            VCALL(v33, 6)(v33, xmm1) /* likely */;
            a1->f0x210_32 = a1->f0x210_32 + 1;
            v34 = a1->f0x210_32;
            v31 = v34;
        } while (v31 < (int32_t)a1->f0x208_32);
    }
    a1->f0x210_32 = 0xffffffff;
    shadow_1 = xmm1;
    a1->vt->vf69(a1, *(uint64_u *)&g_142516540, (void *)a1 + 608, &shadow_1, 0) /* likely */;
    v35 = a1->f0x1e8_32;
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
            v39 = (struct s_140f3d020_40 *)VCALL(v38, 7)(v38) /* likely */;
            if (v39 == NULL) goto continue_b54;
            v40 = v35 % (int32_t)v39->f0x78_32;
            v41 = (int64_t)v40 << 2;
            v42 = *(uint32_u *)(v39->f0x70_64 + v41) == (uint32_t)v35 ? v40 : -1;
            v43 = *(uint64_u *)(v39->f0x0_64 + 640);
            if (v42 == -1) {
                ((fn_t)v43)(v39, (uint32_t)v40, 1) /* likely */;
                *(uint32_u *)(v39->f0x70_64 + v41) = v35;
            } else {
                ((fn_t)v43)(v39, (uint32_t)v42, 0) /* likely */;
            }
        continue_b54:
            a1->f0x210_32 = a1->f0x210_32 + 1;
            v44 = a1->f0x210_32;
            v36 = v44;
        } while (v36 < (int32_t)a1->f0x208_32);
    }
    a1->f0x210_32 = 0xffffffff;
    a1->f0x1b8_32 = a1->f0x1b8_32 & 0xfffffff7;
    return;
}
