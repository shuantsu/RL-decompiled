/* sub_140548e30 @ 0x140548e30
 * 848 bytes, 40 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140548e60 (indirect)
 *   0x140548e8f (indirect)
 *   0x140548ebf (indirect)
 *   0x140548edd (indirect)
 *   0x140548ee6 sub_14054ca60
 *   0x140548f38 sub_1402d7bd0
 *   0x140548f55 sub_140324c10
 *   0x140548f65 sub_1402d58b0
 *   0x140548ff1 sub_140560d70
 *   0x140548fff sub_140549180
 *   0x14054901c sub_140324c10
 *   0x140549037 sub_1403340c0
 *   0x140549043 sub_140548a60
 *   0x14054909f (indirect)
 *   0x1405490bd (indirect)
 *   0x1405490ee sub_1402d86e0
 *   0x140549120 sub_140560d70
 *   0x14054912e sub_140549180
 *   0x14054914a sub_140324c10
 *   0x140549162 sub_1403340c0
 *   0x14054916e sub_140548a60
 * structure: 18 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140548e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140548e30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140548e30_1) == 56, "");

struct s_140548e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548e30_0) == 84, "");

struct s_140548e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[40];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548e30_32) == 84, "");

struct s_140548e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548e30_33) == 28, "");

struct s_140548e30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548e30_34) == 28, "");

struct s_140548e30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140548e30_35) == 28, "");

// 0x140548e30 sub_140548e30 (848 bytes)
// likely: the result (heuristic)
struct s_140548e30_0 *sub_140548e30(struct s_140548e30_0 *a1, struct s_140548e30_1 *a2)
{
    uint64_t v1, v9, v10, v20, v21, v23, v25, v29;
    int32_t v2, v3, v4, v11, v12, v15, v17, v18, v19, v24, v30;
    void *v5, *v6, *v8, *v13, *v26, *v27;
    struct s_140548e30_35 *v7;
    uint32_t v14, v16;
    struct s_140548e30_32 *v22;
    struct s_140548e30_33 *v28;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint8_t local_4c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 112, (int64_t)(int32_t)a2->f0xc_32 * 112) /* likely */;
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
        *(uint64_u *)local_4c = 0;
        if (a2->f0x28_32 == 0) {
            v4 = 0;
        L_b33:
            if (v4 < 0 || v4 >= *(int32_u *)(local_58 + 24)) {
                return a1;
            }
            v5 = (void *)((int64_t)v4 * 112 + *(uint64_u *)local_68);
            v6 = v5 + 8;
            v7 = (struct s_140548e30_35 *)sub_140560d70(a1, v5);
            sub_140549180(v7, v6);
            if (v7->f0x18_32 != 0) {
                v8 = v5 + 72;
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    *(uint64_u *)v8 = sub_140324c10(v9, 0, 8) /* likely */;
                }
                *(uint32_u *)(v5 + 80) = 0;
                sub_1403340c0(v6, *(uint32_u *)(v5 + 16) - *(uint32_u *)(v5 + 60), 0);
            }
            sub_140548a60(v7, v5 + 88);
            local_50 = local_50 & ~local_5c;
        }
        sub_1402d86e0(&local_60);
        v4 = *(uint32_u *)local_4c;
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
    sub_14054ca60(a2, *(uint32_u *)shadow_0);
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
                v19 = (uint32_t)sub_1402d7bd0((uint32_t)v17, (uint32_t)v18, 112);
                a2->f0xc_32 = v19;
                v20 = a2->f0x0_64;
                if (v20 != 0 || v19 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v20, (uint32_t)(v19 * 112), 8) /* likely */;
                }
            }
            sub_1402d58b0(v13, 1);
            v21 = v16;
        } else {
            v21 = (int32_t)a2->f0x30_32;
            a2->f0x30_32 = *(uint32_u *)(v21 * 112 + a2->f0x0_64);
            a2->f0x34_32 = v15 - 1;
        }
        v22 = (struct s_140548e30_32 *)((int64_t)(int32_t)v21 * 112 + a2->f0x0_64);
        v23 = a2->f0x20_64;
        if ((int32_t)v21 > -1) {
            v24 = v21;
        } else {
            v24 = v21 + 31;
        }
        v25 = ((v23 == 0 ? (uint64_t)v13 : 0) | v23) + ((int64_t)(v24 >> 5) << 2);
        *(uint32_u *)v25 = *(uint32_u *)v25 | shl32(1, (uint8_t)((uint32_t)v21 & 0x1f));
        if (v22 != NULL) {
            v26 = (void *)v22 + 8;
            shadow_1 = (uint64_t)v26;
            *(uint64_u *)v26 = 0;
            *(uint64_u *)&v22->f0x10_32 = 0;
            *(uint64_u *)((void *)v22 + 40) = 0;
            *(uint64_u *)((void *)v22 + 48) = 0;
            *(uint64_u *)((void *)v22 + 56) = 0;
            v22->f0x48_64 = 0;
            v22->f0x50_32 = 0;
            *(uint64_u *)((void *)v22 + 88) = 0;
            *(uint64_u *)((void *)v22 + 96) = 0;
            *(uint32_u *)((void *)v22 + 104) = 0xffffffff;
        }
        v27 = (void *)v22 + 8;
        v28 = (struct s_140548e30_33 *)sub_140560d70(a1, v22);
        sub_140549180(v28, v27);
        if (v28->f0x18_32 == 0) goto continue_b24;
        v29 = v22->f0x48_64;
        if (v29 != 0) {
            v22->f0x48_64 = sub_140324c10(v29, 0, 8) /* likely */;
        }
        v22->f0x50_32 = 0;
        sub_1403340c0(v27, v22->f0x10_32 - v22->f0x3c_32, 0);
    continue_b24:
        sub_140548a60(v28, (void *)v22 + 88);
        v30 = v14 + 1;
        if (v30 >= *(int32_u *)shadow_0) {
            return a1;
        }
        v14 = v30;
    }
}
