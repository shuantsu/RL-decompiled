/* sub_140ea8740 @ 0x140ea8740
 * 1164 bytes, 66 blocks, 318 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea8774 (indirect)
 *   0x140ea87a7 (indirect)
 *   0x140ea87ef (indirect)
 *   0x140ea880c (indirect)
 *   0x140ea8815 sub_140eec630
 *   0x140ea8878 sub_1402d7bd0
 *   0x140ea889b sub_140324c10
 *   0x140ea88ac sub_1402d58b0
 *   0x140ea892f (indirect)
 *   0x140ea894b (indirect)
 *   0x140ea896f (indirect)
 *   0x140ea898c (indirect)
 *   0x140ea89bf (indirect)
 *   0x140ea89d8 (indirect)
 *   0x140ea89e2 sub_1408f5080
 *   0x140ea8a4f (indirect)
 *   0x140ea8a6c (indirect)
 *   0x140ea8aa0 sub_1402d86e0
 *   0x140ea8aff (indirect)
 *   0x140ea8b1b (indirect)
 *   0x140ea8b3f (indirect)
 *   0x140ea8b5c (indirect)
 *   0x140ea8b8f (indirect)
 *   0x140ea8ba8 (indirect)
 *   0x140ea8bb2 sub_1408f5080
 * structure: 26 ifs, 0 switches, 9 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea8740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ea8740_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea8740_1) == 56, "");

struct class_141a8a4c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x50_32 */

struct s_140ea8740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea8740_32) == 28, "");

// 0x140ea8740 sub_140ea8740 (1164 bytes)
// likely: the result (heuristic)
struct class_141a8a4c0 *sub_140ea8740(struct class_141a8a4c0 *a1, struct s_140ea8740_1 *a2)
{
    uint32_t v1, v22, v28;
    uint64_t v2, v16, v25, v26, v27, v30, v32;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21, v23, v24, v31, v34, v35, v37,
        v38, v40, v41, v42;
    void *v6, *v7, *v10, *v13, *v19, *v29, *v33, *v36, *v39;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    a1->vt->vf6_DumpTempAllocsToFile(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
    a1->vt->vf6_DumpTempAllocsToFile(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (v1 == 0) {
            a1->vt->vf1_DumpTempAllocsToFile(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        local_58 = (uint64_t)a2;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a2 + 16;
        local_40 = 0xffffffff;
        *(uint64_u *)local_3c = 0;
        if (a2->f0x28_32 == 0) {
            v5 = 0;
        L_b46:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = (void *)(*(uint64_u *)local_58 + (int64_t)v5 * 40);
            if (a1->f0x50_32 == 0) {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v6, 4) /* likely */;
            } else {
                v7 = v6 + 3;
                v8 = 3;
                do {
                    a1->vt->vf1_DumpTempAllocsToFile(a1, v7, 1) /* likely */;
                    v9 = v8 - 1;
                    v7 = v7 - 1;
                    v8 = v9;
                } while (v8 > -1);
            }
            if (a1->f0x50_32 == 0) {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v6 + 8, 4) /* likely */;
            } else {
                v10 = v6 + 11;
                v11 = 3;
                do {
                    a1->vt->vf1_DumpTempAllocsToFile(a1, v10, 1) /* likely */;
                    v12 = v11 - 1;
                    v10 = v10 - 1;
                    v11 = v12;
                } while (v11 > -1);
            }
            if (a1->f0x50_32 == 0) {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v6 + 12, 4) /* likely */;
            } else {
                v13 = v6 + 15;
                v14 = 3;
                do {
                    a1->vt->vf1_DumpTempAllocsToFile(a1, v13, 1) /* likely */;
                    v15 = v14 - 1;
                    v13 = v13 - 1;
                    v14 = v15;
                } while (v14 > -1);
            }
            sub_1408f5080(a1, v6 + 16);
            local_40 = local_40 & ~local_4c;
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b46;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        a1->vt->vf1_DumpTempAllocsToFile(a1, shadow_0, 4) /* likely */;
    } else {
        v16 = (uint64_t)&shadow_0[3];
        v17 = 3;
        do {
            a1->vt->vf1_DumpTempAllocsToFile(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    sub_140eec630(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v19 = (void *)a2 + 16;
    v20 = 0;
    do {
        v21 = a2->f0x34_32;
        if (v21 < 1) {
            v22 = a2->f0x8_32;
            v23 = a2->f0xc_32;
            v24 = v22 + 1;
            a2->f0x8_32 = v24;
            if (v24 > v23) {
                v25 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v23, 40);
                a2->f0xc_32 = v25;
                v26 = a2->f0x0_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v26, (uint32_t)(v25 * 5) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v19, 1);
            v27 = v22;
        } else {
            v27 = (int32_t)a2->f0x30_32;
            v28 = *(uint32_u *)(a2->f0x0_64 + v27 * 40);
            a2->f0x34_32 = v21 - 1;
            a2->f0x30_32 = v28;
        }
        v29 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v27 * 40);
        v30 = a2->f0x20_64;
        if ((int32_t)v27 > -1) {
            v31 = v27;
        } else {
            v31 = v27 + 31;
        }
        v32 = ((v30 == 0 ? (uint64_t)v19 : 0) | v30) + ((int64_t)(v31 >> 5) << 2);
        *(uint32_u *)v32 = *(uint32_u *)v32 | shl32(1, (uint8_t)((uint32_t)v27 & 0x1f));
        if (v29 != NULL) {
            *(uint64_u *)(v29 + 16) = 0;
            *(uint64_u *)(v29 + 24) = 0;
            *(uint32_u *)(v29 + 32) = 0xffffffff;
        }
        if (a1->f0x50_32 == 0) {
            a1->vt->vf1_DumpTempAllocsToFile(a1, v29, 4) /* likely */;
        } else {
            v33 = v29 + 3;
            v34 = 3;
            do {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v33, 1) /* likely */;
                v35 = v34 - 1;
                v33 = v33 - 1;
                v34 = v35;
            } while (v34 > -1);
        }
        if (a1->f0x50_32 == 0) {
            a1->vt->vf1_DumpTempAllocsToFile(a1, v29 + 8, 4) /* likely */;
        } else {
            v36 = v29 + 11;
            v37 = 3;
            do {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v36, 1) /* likely */;
                v38 = v37 - 1;
                v36 = v36 - 1;
                v37 = v38;
            } while (v37 > -1);
        }
        if (a1->f0x50_32 == 0) {
            a1->vt->vf1_DumpTempAllocsToFile(a1, v29 + 12, 4) /* likely */;
        } else {
            v39 = v29 + 15;
            v40 = 3;
            do {
                a1->vt->vf1_DumpTempAllocsToFile(a1, v39, 1) /* likely */;
                v41 = v40 - 1;
                v39 = v39 - 1;
                v40 = v41;
            } while (v40 > -1);
        }
        sub_1408f5080(a1, v29 + 16);
        v42 = v20 + 1;
        v20 = v42;
    } while (v20 < *(int32_u *)shadow_0);
    return a1;
}
