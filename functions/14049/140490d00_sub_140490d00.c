/* sub_140490d00 @ 0x140490d00
 * 964 bytes, 40 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140490d36 (indirect)
 *   0x140490d67 (indirect)
 *   0x140490d9f (indirect)
 *   0x140490dbc (indirect)
 *   0x140490dc5 sub_140498350
 *   0x140490e1f sub_1402d7bd0
 *   0x140490e40 sub_140324c10
 *   0x140490e50 sub_1402d58b0
 *   0x140490ee8 (indirect)
 *   0x140490f05 sub_140412b90
 *   0x140490f10 sub_140412b90
 *   0x140490f1b sub_140412b90
 *   0x140490f29 sub_140490640
 *   0x140490f45 sub_140324c10
 *   0x140490f63 sub_14036e700
 *   0x140490fbf (indirect)
 *   0x140490fdc (indirect)
 *   0x140491010 sub_1402d86e0
 *   0x140491047 (indirect)
 *   0x140491054 sub_140412b90
 *   0x140491060 sub_140412b90
 *   0x14049106c sub_140412b90
 *   0x14049107b sub_140490640
 *   0x140491096 sub_140324c10
 *   0x1404910b2 sub_14036e700
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140490d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140490020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140490d00_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140490d00_1) == 56, "");

struct s_140490d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_0) == 84, "");

struct s_140490d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_32) == 124, "");

struct s_140412b90_0; /* likely: accessed elsewhere (types.h) */

struct s_140490d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_33) == 28, "");

struct s_140490d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_34) == 52, "");

struct s_140490d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_35) == 28, "");

struct s_140490d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140490d00_36) == 28, "");

// 0x140490d00 sub_140490d00 (964 bytes)
// likely: the result (heuristic)
struct s_140490d00_0 *sub_140490d00(struct s_140490d00_0 *a1, struct s_140490d00_1 *a2)
{
    uint64_t v1, v9, v10, v20, v21, v23, v32;
    int32_t v2, v3, v4, v11, v12, v15, v17, v18, v19, v25, v33;
    void *v5, *v7, *v8, *v13, *v24, *v26, *v27, *v29, *v30;
    struct s_140490d00_36 *v6;
    uint32_t v14, v16;
    struct s_140490d00_32 *v22;
    struct s_140412b90_0 *v28;
    struct s_140490d00_33 *v31;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 136, (int64_t)(int32_t)a2->f0xc_32 * 136) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(a1, 1)(a1, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        local_68 = (uint64_t)a2;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a2 + 16;
        local_50 = 0xffffffff;
        local_4c = 0;
        local_48 = 0;
        if (a2->f0x28_32 == 0) {
            v4 = 0;
        L_b33:
            if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v5 = (void *)((int64_t)v4 * 136 + *(uint64_u *)local_68);
            v6 = (struct s_140490d00_36 *)sub_140412b90(sub_140412b90(sub_140412b90(VCALL(a1, 7)(a1, v5) /* likely */, v5 + 8) /* likely */, v5 + 20) /* likely */, v5 + 32) /* likely */;
            v7 = v5 + 48;
            sub_140490640(v6, v7);
            if (v6->f0x18_32 != 0) {
                v8 = v5 + 112;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    *(uint64_u *)v8 = sub_140324c10(v9, 0, 8) /* likely */;
                }
                *(uint32_u *)(v5 + 120) = 0;
                sub_14036e700(v7, *(uint32_u *)(v5 + 56) - *(uint32_u *)(v5 + 100), 0);
            }
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v4 = local_4c;
        goto L_b33;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v10 = (uint64_t)&shadow_0[3];
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    sub_140498350(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v13 = (void *)a2 + 16;
    v14 = 0;
    for (;;) {
        v15 = a2->f0x34_32;
        if (v15 < 1) {
            v16 = a2->f0x8_32;
            v17 = v16 + 1;
            a2->f0x8_32 = v17;
            v18 = a2->f0xc_32;
            if (v17 > v18) {
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 136);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 136), 8) /* likely */;
                }
            }
            sub_1402d58b0(v13, 1);
            v21 = v16;
        } else {
            v21 = (int32_t)a2->f0x30_32;
            a2->f0x30_32 = *(uint32_u *)(v21 * 136 + a2->f0x0_64);
            a2->f0x34_32 = v15 - 1;
        }
        v22 = (struct s_140490d00_32 *)((int64_t)(int32_t)v21 * 136 + a2->f0x0_64);
        v23 = a2->f0x20_64;
        v24 = (void *)((v23 == 0 ? (uint64_t)v13 : 0) | v23);
        if ((int32_t)v21 > -1) {
            v25 = v21;
        } else {
            v25 = v21 + 31;
        }
        v26 = v24 + ((int64_t)(v25 >> 5) << 2);
        *(uint32_u *)v26 = *(uint32_u *)v26 | shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
        if (v22 != NULL) {
            *(uint64_u *)((void *)v22 + 8) = 0;
            *(uint64_u *)((void *)v22 + 16) = 0;
            *(uint64_u *)((void *)v22 + 24) = 0;
            *(uint64_u *)((void *)v22 + 32) = 0;
            *(uint32_u *)((void *)v22 + 40) = 0;
            v27 = (void *)v22 + 48;
            shadow_1 = (uint64_t)v27;
            *(uint64_u *)v27 = 0;
            *(uint64_u *)((void *)v22 + 56) = 0;
            *(uint64_u *)((void *)v22 + 80) = 0;
            *(uint64_u *)((void *)v22 + 88) = 0;
            *(uint64_u *)((void *)v22 + 96) = 0;
            v22->f0x70_64 = 0;
            v22->f0x78_32 = 0;
            *(uint32_u *)((void *)v22 + 128) = 0xffffffff;
        }
        v28 = (struct s_140412b90_0 *)VCALL(a1, 7)(a1, v22, v24) /* likely */;
        v29 = (void *)v22 + 8;
        shadow_1 = (uint64_t)v29;
        v30 = (void *)v22 + 48;
        v31 = (struct s_140490d00_33 *)sub_140412b90(sub_140412b90(sub_140412b90(v28, v29) /* likely */, (void *)v22 + 20) /* likely */, (void *)v22 + 32) /* likely */;
        sub_140490640(v31, v30);
        if (v31->f0x18_32 == 0) goto continue_b24;
        v32 = v22->f0x70_64;
        if (v32 != 0) {
            v22->f0x70_64 = sub_140324c10(v32, 0, 8) /* likely */;
        }
        v22->f0x78_32 = 0;
        sub_14036e700(v30, *(uint32_u *)(shadow_1 + 48) - v22->f0x64_32, 0);
    continue_b24:
        v33 = v14 + 1;
        if (v33 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v14 = v33;
    }
}
