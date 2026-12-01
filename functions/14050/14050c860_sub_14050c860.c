/* sub_14050c860 @ 0x14050c860
 * 1064 bytes, 47 blocks, 288 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050c8de sub_140324c10
 *   0x14050c90b sub_1402d7bd0
 *   0x14050c92b sub_140324c10
 *   0x14050c967 (indirect)
 *   0x14050c97e (indirect)
 *   0x14050c994 (indirect)
 *   0x14050c9ab (indirect)
 *   0x14050ca42 (indirect)
 *   0x14050ca61 (indirect)
 *   0x14050ca80 (indirect)
 *   0x14050caa3 (indirect)
 *   0x14050cb12 sub_140324c10
 *   0x14050cb31 sub_1402d7bd0
 *   0x14050cb51 sub_140324c10
 *   0x14050cb88 (indirect)
 *   0x14050cbbf sub_140324c10
 *   0x14050cbde sub_1402d7bd0
 *   0x14050cc00 sub_140324c10
 *   0x14050cc3c (indirect)
 * structure: 25 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423c1768 g_1423c1768 read 4
 *   0x1424fef00 g_1424fef00 read 8
 * interface:
 *   signature: void sub_14050c860(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14050c860_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c860_0) == 56, "");

struct s_14050c860_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c860_2) == 16, "");

struct s_14050c860_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050c860_1) == 44, "");

// 0x14050c860 sub_14050c860 (1064 bytes)
// likely: that there is no result (heuristic)
void sub_14050c860(struct s_14050c860_0 *a1, struct s_14050c860_1 *a2, struct s_14050c860_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v9, v18, v19, v20, v23, v30, v31, v32;
    int32_t v3, v5, v6, v7, v11, v13, v21, v34, v36, v37, v38, v40, v43, v44, v46, v47, v51, v56;
    uint64_t v4, v8, v10, v12, v22, v25, v33, v35, v39, v41, v45, v48, v49, v50, v53, v55;
    void *v14, *v15, *v16, *v17, *v24, *v26, *v27, *v28, *v29, *v42, *v52, *v54;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_58;
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_28;

    v1 = *(uint32_u *)&g_1423c1768;
    if (a4 == 0) {
        v2 = a1->f0x0_32;
        if (v2 == v1 && v2 != -1) {
            return;
        }
    }
    a1->f0x0_32 = v1;
    v3 = (int32_t)(a2->f0x18_32 + 3) / 4;
    a1->f0x10_32 = 0;
    if (v3 > (int32_t)a1->f0x14_32) {
        a1->f0x14_32 = v3;
        v4 = a1->f0x8_64;
        if (v4 != 0 || v3 >= 1) {
            a1->f0x8_64 = sub_140324c10(v4, (uint32_t)(v3 << 4), 8) /* likely */;
        }
    }
    v5 = a1->f0x14_32;
    v6 = a1->f0x10_32 + (int32_t)(a2->f0x18_32 + 3) / 4;
    a1->f0x10_32 = v6;
    if (v6 > v5) {
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 16);
        a1->f0x14_32 = v7;
        v8 = a1->f0x8_64;
        if (v8 != 0 || v7 >= 1) {
            a1->f0x8_64 = sub_140324c10(v8, (uint32_t)(v7 << 4), 8) /* likely */;
        }
    }
    v9 = a2->f0x18_32;
    if ((int32_t)(v9 - 4) < 1) {
        v10 = 0;
        v11 = v9;
    } else {
        v12 = 16;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(a2->f0x10_64 + v12 - 16);
            VCALL(v14, 3)(v14, a3, &local_38) /* likely */;
            v15 = *(ptr_u *)(a2->f0x10_64 + v12 - 8);
            VCALL(v15, 3)(v15, a3, &local_68) /* likely */;
            v16 = *(ptr_u *)(v12 + a2->f0x10_64);
            VCALL(v16, 3)(v16, a3, &local_58) /* likely */;
            v17 = *(ptr_u *)(a2->f0x10_64 + v12 + 8);
            VCALL(v17, 3)(v17, a3, &local_48) /* likely */;
            v18 = local_68;
            v19 = local_58;
            v20 = local_48;
            v21 = v13 + 4;
            v22 = a1->f0x8_64 + ((int64_t)(v13 / 4) << 4);
            *(uint32_u *)v22 = local_38;
            *(uint32_u *)(v22 + 4) = v18;
            *(uint32_u *)(v22 + 8) = v19;
            *(uint32_u *)(v22 + 12) = v20;
            v23 = a2->f0x18_32;
            v12 = v12 + 32;
            v13 = v21;
        } while (v13 < (int32_t)(v23 - 4));
        v10 = (uint32_t)v21;
        v11 = v23;
    }
    if ((int32_t)v10 < v11) {
        v24 = (void *)a2->f0x10_64;
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0x3f80000000000000;
        *(uint64_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0x3f80000000000000;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0x3f80000000000000;
        v25 = (int64_t)(int32_t)v10 << 3;
        v26 = *(ptr_u *)(v24 + v25);
        VCALL(v26, 3)(v26, a3, &local_28) /* likely */;
        if ((int32_t)(v10 + 1) < (int32_t)a2->f0x18_32) {
            v27 = *(ptr_u *)(a2->f0x10_64 + v25 + 8);
            VCALL(v27, 3)(v27, a3, local_98) /* likely */;
            if ((int32_t)(v10 + 2) < (int32_t)a2->f0x18_32) {
                v28 = *(ptr_u *)(a2->f0x10_64 + v25 + 16);
                VCALL(v28, 3)(v28, a3, local_88) /* likely */;
                if ((int32_t)(v10 + 3) < (int32_t)a2->f0x18_32) {
                    v29 = *(ptr_u *)(a2->f0x10_64 + v25 + 24);
                    VCALL(v29, 3)(v29, a3, local_78) /* likely */;
                }
            }
        }
        v30 = *(uint32_u *)local_98;
        v31 = *(uint32_u *)local_88;
        v32 = *(uint32_u *)local_78;
        v33 = a1->f0x8_64 + ((int64_t)((int32_t)v10 / 4) << 4);
        *(uint32_u *)v33 = local_28;
        *(uint32_u *)(v33 + 4) = v30;
        *(uint32_u *)(v33 + 8) = v31;
        *(uint32_u *)(v33 + 12) = v32;
    }
    v34 = a2->f0x8_32;
    a1->f0x20_32 = 0;
    if (v34 > (int32_t)a1->f0x24_32) {
        a1->f0x24_32 = v34;
        v35 = a1->f0x18_64;
        if (v35 != 0 || v34 >= 1) {
            a1->f0x18_64 = sub_140324c10(v35, (uint32_t)(v34 << 4), 8) /* likely */;
        }
    }
    v36 = a1->f0x20_32 + a2->f0x8_32;
    v37 = a1->f0x24_32;
    a1->f0x20_32 = v36;
    if (v36 > v37) {
        v38 = (uint32_t)sub_1402d7bd0((uint32_t)v36, (uint32_t)v37, 16);
        a1->f0x24_32 = v38;
        v39 = a1->f0x18_64;
        if (v39 != 0 || v38 >= 1) {
            a1->f0x18_64 = sub_140324c10(v39, (uint32_t)(v38 << 4), 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x8_32 >= 1) {
        v40 = 0;
        v41 = 0;
        do {
            v42 = *(ptr_u *)(v41 + a2->f0x0_64);
            VCALL(v42, 3)(v42, a3, ((int64_t)v40 << 4) + a1->f0x18_64) /* likely */;
            v43 = v40 + 1;
            v40 = v43;
            v41 = v41 + 8;
        } while (v40 < (int32_t)a2->f0x8_32);
    }
    v44 = a2->f0x28_32;
    a1->f0x30_32 = 0;
    if (v44 > (int32_t)a1->f0x34_32) {
        a1->f0x34_32 = v44;
        v45 = a1->f0x28_64;
        if (v45 != 0 || v44 >= 1) {
            a1->f0x28_64 = sub_140324c10(v45, (uint32_t)(v44 << 3), 8) /* likely */;
        }
    }
    v46 = a1->f0x30_32 + a2->f0x28_32;
    v47 = a1->f0x34_32;
    a1->f0x30_32 = v46;
    if (v46 > v47) {
        v48 = sub_1402d7bd0((uint32_t)v46, (uint32_t)v47, 8);
        a1->f0x34_32 = v48;
        v49 = a1->f0x28_64;
        if (v49 != 0 || (int32_t)v48 >= 1) {
            a1->f0x28_64 = sub_140324c10(v49, (uint32_t)(v48 << 3), 8) /* likely */;
        }
    }
    if ((int32_t)a2->f0x28_32 < 1) {
        return;
    }
    v50 = 0;
    v51 = 0;
    do {
        v52 = (void *)a2->f0x20_64;
        v53 = a3->f0x8_64;
        *(uint64_u *)local_98 = 0;
        v54 = *(ptr_u *)(v52 + v50);
        VCALL(v54, 7)(v54, a3, v53, local_98) /* likely */;
        v55 = *(uint64_u *)local_98;
        if (v55 == 0) {
            v55 = *(uint64_u *)&g_1424fef00;
        }
        v56 = v51 + 1;
        *(uint64_u *)(v50 + a1->f0x28_64) = v55;
        v50 = v50 + 8;
        v51 = v56;
    } while (v51 < (int32_t)a2->f0x28_32);
    return;
}
