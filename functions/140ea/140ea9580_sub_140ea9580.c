/* sub_140ea9580 @ 0x140ea9580
 * 847 bytes, 45 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea95ac (indirect)
 *   0x140ea95de (indirect)
 *   0x140ea9620 (indirect)
 *   0x140ea963e (indirect)
 *   0x140ea9647 sub_140334830
 *   0x140ea96a3 sub_1402d7bd0
 *   0x140ea96c3 sub_140324c10
 *   0x140ea96d3 sub_1402d58b0
 *   0x140ea9738 sub_14038f7b0
 *   0x140ea9763 (indirect)
 *   0x140ea977f (indirect)
 *   0x140ea97f0 (indirect)
 *   0x140ea980e (indirect)
 *   0x140ea983e sub_1402d86e0
 *   0x140ea9868 sub_14038f7b0
 *   0x140ea9893 (indirect)
 *   0x140ea98b7 (indirect)
 * structure: 18 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ea9580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r9, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ea9580_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140ea9580_1) == 56, "");

struct class_141a8a4c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x50_32 */

struct s_14038f7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_140ea9580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9580_32) == 84, "");

struct s_140ea9580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9580_33) == 28, "");

struct s_140ea9580_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea9580_34) == 84, "");

// 0x140ea9580 sub_140ea9580 (847 bytes)
// likely: the result (heuristic)
struct class_141a8a4c0 *sub_140ea9580(struct class_141a8a4c0 *a1, struct s_140ea9580_1 *a2)
{
    uint32_t v1, v17, v23;
    uint64_t v2, v11, v21, v22, v24, v27;
    int32_t v3, v4, v5, v9, v10, v12, v13, v15, v16, v18, v19, v20, v26, v30, v31, v32;
    void *v6, *v8, *v14, *v29;
    struct s_140ea9580_34 *v7;
    struct s_14038f7b0_1 *v25;
    struct s_140ea9580_32 *v28;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    a1->vt->vf6_DumpTempAllocsToFile(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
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
        L_b36:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = (void *)(((int64_t)v5 << 5) + *(uint64_u *)local_58);
            v7 = (struct s_140ea9580_34 *)sub_14038f7b0(a1, v6);
            if (v7->f0x50_32 == 0) {
                VCALL(v7, 1)(v7, v6 + 16, 4) /* likely */;
                local_40 = local_40 & ~local_4c;
            } else {
                v8 = v6 + 19;
                v9 = 3;
                do {
                    VCALL(v7, 1)(v7, v8, 1) /* likely */;
                    v10 = v9 - 1;
                    v8 = v8 - 1;
                    v9 = v10;
                } while (v9 > -1);
                local_40 = local_40 & ~local_4c;
            }
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b36;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        a1->vt->vf1_DumpTempAllocsToFile(a1, shadow_0, 4) /* likely */;
    } else {
        v11 = (uint64_t)&shadow_0[3];
        v12 = 3;
        do {
            a1->vt->vf1_DumpTempAllocsToFile(a1, v11, 1) /* likely */;
            v13 = v12 - 1;
            v11 = v11 - 1;
            v12 = v13;
        } while (v12 > -1);
    }
    sub_140334830(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v14 = (void *)a2 + 16;
    v15 = 0;
    do {
        v16 = a2->f0x34_32;
        if (v16 < 1) {
            v17 = a2->f0x8_32;
            v18 = a2->f0xc_32;
            v19 = v17 + 1;
            a2->f0x8_32 = v19;
            if (v19 > v18) {
                v20 = (uint32_t)sub_1402d7bd0((uint32_t)v19, (uint32_t)v18, 32);
                a2->f0xc_32 = v20;
                v21 = a2->f0x0_64;
                if (v21 != 0 || v20 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v21, (uint32_t)(v20 << 5), 8) /* likely */;
                }
            }
            sub_1402d58b0(v14, 1);
            v22 = v17;
        } else {
            v22 = (int32_t)a2->f0x30_32;
            v23 = *(uint32_u *)((v22 << 5) + a2->f0x0_64);
            a2->f0x34_32 = v16 - 1;
            a2->f0x30_32 = v23;
        }
        v24 = a2->f0x20_64;
        v25 = (struct s_14038f7b0_1 *)(((int64_t)(int32_t)v22 << 5) + a2->f0x0_64);
        if ((int32_t)v22 > -1) {
            v26 = v22;
        } else {
            v26 = v22 + 31;
        }
        v27 = ((v24 == 0 ? (uint64_t)v14 : 0) | v24) + ((int64_t)(v26 >> 5) << 2);
        *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
        if (v25 != NULL) {
            *(uint64_u *)v25 = 0;
            *(uint64_u *)((void *)v25 + 8) = 0;
            *(uint32_u *)((void *)v25 + 24) = 0xffffffff;
        }
        v28 = (struct s_140ea9580_32 *)sub_14038f7b0(a1, v25);
        if (v28->f0x50_32 == 0) {
            VCALL(v28, 1)(v28, (void *)v25 + 16, 4) /* likely */;
        } else {
            v29 = (void *)v25 + 19;
            v30 = 3;
            do {
                VCALL(v28, 1)(v28, v29, 1) /* likely */;
                v31 = v30 - 1;
                v29 = v29 - 1;
                v30 = v31;
            } while (v30 > -1);
        }
        v32 = v15 + 1;
        v15 = v32;
    } while (v15 < *(int32_u *)shadow_0);
    return a1;
}
