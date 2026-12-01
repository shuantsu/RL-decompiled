/* sub_140da9020 @ 0x140da9020
 * 749 bytes, 46 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da9062 (indirect)
 *   0x140da90cf sub_140324c10
 *   0x140da9101 sub_140d94950
 *   0x140da9197 sub_140324c10
 *   0x140da91ca sub_140d94950
 *   0x140da9213 (indirect)
 *   0x140da9242 sub_1402d7bd0
 *   0x140da9264 sub_140324c10
 *   0x140da9282 sub_140d94950
 *   0x140da92a6 sub_140da47b0
 *   0x140da92d0 sub_140324820
 *   0x140da92ea sub_140324820
 * structure: 28 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1425101c0 g_1425101c0 read 8
 *   0x1425101c8 g_1425101c8 read 4,8
 * interface:
 *   signature: void sub_140da9020(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140da9020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140da9020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[152];
    uint8_t f0x130_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9020_0) == 305, "");

struct s_140da9020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9020_32) == 1888, "");

struct s_140da9020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_140da9020_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9020_33) == 488, "");

struct s_140da9020_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da9020_34) == 132, "");

// 0x140da9020 sub_140da9020 (749 bytes)
// likely: that there is no result (heuristic)
void sub_140da9020(struct s_140da9020_0 *a1)
{
    struct s_140da9020_32 *v1;
    void *v2, *v17, *v18, *v21, *v22, *v36, *v37, *v42, *v43;
    struct s_140da9020_33 *v3;
    uint8_t v4;
    struct s_140da9020_34 *v5;
    int64_t v6, v20;
    uint32_t v7, v26, v31, v32;
    uint64_t v8, v12, v16, v28, v34, v44, v45;
    int32_t v9, v10, v11, v13, v14, v15, v19, v23, v24, v25, v27, v29, v30, v35, v38, v39, v40, v41;
    bool v33;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140da9020_33 *)VCALL(v2, 86)(v2) /* likely */;
    if (v3 == NULL) {
        return;
    }
    v4 = a1->f0x130_8;
    if (v4 == 3) {
        return;
    }
    v5 = (struct s_140da9020_34 *)v3->f0x1e0_64;
    local_38 = 0;
    local_30 = 0;
    local_2c = 0;
    if (v4 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else if ((void *)&local_38 == &v5->f0x68_64) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        v9 = v5->f0x70_32;
        if (v9 < 1) {
            v6 = 0;
            v7 = 0;
            v8 = 0;
        } else {
            local_2c = v9;
            v8 = sub_140324c10(0, (uint32_t)(v9 << 5), 8) /* likely */;
            local_38 = v8;
            v10 = v5->f0x70_32;
            if (v10 < 1) {
                v6 = (uint32_t)v10;
            } else {
                v11 = 0;
                do {
                    v12 = (int64_t)v11 << 5;
                    sub_140d94950(v12 + v8, v5->f0x68_64 + v12);
                    v13 = v11 + 1;
                    v14 = v5->f0x70_32;
                    v11 = v13;
                } while (v11 < v14);
                v6 = (uint32_t)v14;
            }
            local_30 = v6;
            v7 = v9;
        }
    }
    v15 = v5->f0x80_32;
    if (v15 >= 1) {
        v16 = a1->f0x90_64;
        v17 = (void *)v5->f0x78_64;
        v18 = v17 + 16;
        v19 = 0;
        v20 = 0;
        while (*(uint64_u *)v18 != v16) {
            v20 = v20 + 1;
            if (v20 >= v15) goto L_b26;
            v18 = v18 + 24;
            v19 = v19 + 1;
        }
        v21 = v17 + (int64_t)v19 * 24;
        if ((void *)&local_38 != v21) {
            v22 = v21 + 8;
            v23 = *(uint32_u *)v22;
            if (v23 >= 1) {
                v24 = (uint32_t)v23 + (uint64_t)v6;
                if (v24 > (int32_t)v7) {
                    local_2c = v24;
                    if (v8 != 0 || v24 >= 1) {
                        v8 = sub_140324c10(v8, (uint32_t)(v24 << 5), 8) /* likely */;
                        local_38 = v8;
                        v7 = v24;
                    } else {
                        v7 = v24;
                    }
                }
                v25 = *(uint32_u *)v22;
                if (v25 < 1) {
                    v26 = v25;
                } else {
                    v27 = 0;
                    do {
                        v28 = v27;
                        sub_140d94950(((v28 + (int32_t)v6) << 5) + v8, (v28 << 5) + *(uint64_u *)v21);
                        v29 = v27 + 1;
                        v30 = *(uint32_u *)v22;
                        v27 = v29;
                    } while (v27 < v30);
                    v26 = v30;
                }
                v31 = (uint32_t)v6 + v26;
                local_30 = v31;
                v6 = v31;
            }
        }
    }
L_b26:
    v32 = *(uint64_u *)&g_1425101c8;
    v33 = v32 == 0;
    if (!v33 && !(v33 | ((v32 >> 31) & 1))) {
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(ptr_u *)(v34 + *(uint64_u *)&g_1425101c0);
            if (v36 == NULL) goto continue_b36;
            if ((uint32_t)VCALL(v36, 14)(v36) /* likely */ != 0) goto continue_b36;
            v37 = *(ptr_u *)(v34 + *(uint64_u *)&g_1425101c0);
            v38 = (uint32_t)v6 + 1;
            local_30 = v38;
            if (v38 > (int32_t)v7) {
                v39 = (uint32_t)sub_1402d7bd0((uint32_t)v38, v7, 32);
                local_2c = v39;
                if (v8 != 0 || v39 >= 1) {
                    v8 = sub_140324c10(v8, (uint32_t)(v39 << 5), 8) /* likely */;
                    local_38 = v8;
                    v7 = v39;
                } else {
                    v7 = v39;
                }
            }
            sub_140d94950(((int64_t)(int32_t)v6 << 5) + v8, v37 + 680);
            v6 = (uint32_t)v38;
        continue_b36:
            v40 = v35 + 1;
            v34 = v34 + 8;
            v35 = v40;
        } while (v35 < *(int32_u *)&g_1425101c8);
    }
    sub_140da47b0(a1, &local_38);
    v41 = local_30;
    v42 = (void *)local_38;
    if (v41 >= 1) {
        v43 = v42;
        v44 = v41;
        do {
            *(uint64_u *)(v43 + 8) = 0;
            v45 = *(uint64_u *)v43;
            if (v45 != 0) {
                sub_140324820(v45) /* likely */;
                *(uint64_u *)v43 = 0;
            }
            v43 = v43 + 32;
            v44 = v44 - 1;
        } while (v44 != 0);
    }
    if (v42 != NULL) {
        sub_140324820(v42) /* likely */;
    }
    return;
}
