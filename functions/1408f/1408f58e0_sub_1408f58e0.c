/* sub_1408f58e0 @ 0x1408f58e0
 * 685 bytes, 35 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408f5907 (indirect)
 *   0x1408f5936 (indirect)
 *   0x1408f596f (indirect)
 *   0x1408f598c (indirect)
 *   0x1408f5995 sub_1402eba80
 *   0x1408f59eb sub_1402d7bd0
 *   0x1408f5a0a sub_140324c10
 *   0x1408f5a1a sub_1402d58b0
 *   0x1408f5a80 sub_140313e80
 *   0x1408f5a8b sub_14043adc0
 *   0x1408f5aef (indirect)
 *   0x1408f5b0c (indirect)
 *   0x1408f5b3b sub_1402d86e0
 *   0x1408f5b65 sub_140313e80
 *   0x1408f5b70 sub_14043adc0
 * structure: 14 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1408f58e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1408f58e0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1408f58e0_1) == 56, "");

struct s_1408f58e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f58e0_0) == 84, "");

struct s_140313e80_0; /* likely: accessed elsewhere (types.h) */

struct s_1408f58e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f58e0_32) == 28, "");

// 0x1408f58e0 sub_1408f58e0 (685 bytes)
// likely: the result (heuristic)
struct s_1408f58e0_0 *sub_1408f58e0(struct s_1408f58e0_0 *a1, struct s_1408f58e0_1 *a2)
{
    uint32_t v1, v13, v19;
    uint64_t v2, v7, v17, v18, v20, v23;
    int32_t v3, v4, v5, v8, v9, v11, v12, v14, v15, v16, v22, v24;
    void *v6, *v10, *v21;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 5, (int64_t)(int32_t)a2->f0xc_32 << 5) /* likely */;
    VCALL(a1, 6)(a1, (int64_t)((int32_t)a2->f0x28_32 / 32) << 2, (int64_t)((int32_t)a2->f0x2c_32 / 32) << 2) /* likely */;
    if (a1->f0x18_32 == 0) {
        v1 = a1->f0x50_32;
        *(uint32_u *)shadow_0 = a2->f0x8_32 - a2->f0x34_32;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v2 = (uint64_t)&shadow_0[3];
            v3 = 3;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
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
        L_b30:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = (void *)(((int64_t)v5 << 5) + *(uint64_u *)local_58);
            sub_14043adc0(sub_140313e80(a1, v6) /* likely */, v6 + 8);
            local_40 = local_40 & ~local_4c;
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b30;
    }
    *(uint32_u *)shadow_0 = 0;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
    } else {
        v7 = (uint64_t)&shadow_0[3];
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    sub_1402eba80(a2, *(uint32_u *)shadow_0);
    if (*(int32_u *)shadow_0 < 1) {
        return a1;
    }
    v10 = (void *)a2 + 16;
    v11 = 0;
    do {
        v12 = a2->f0x34_32;
        if (v12 < 1) {
            v13 = a2->f0x8_32;
            v14 = a2->f0xc_32;
            v15 = v13 + 1;
            a2->f0x8_32 = v15;
            if (v15 > v14) {
                v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, (uint32_t)v14, 32);
                a2->f0xc_32 = v16;
                v17 = a2->f0x0_64;
                if (v17 != 0 || v16 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v17, (uint32_t)(v16 << 5), 8) /* likely */;
                }
            }
            sub_1402d58b0(v10, 1);
            v18 = v13;
        } else {
            v18 = (int32_t)a2->f0x30_32;
            v19 = *(uint32_u *)((v18 << 5) + a2->f0x0_64);
            a2->f0x34_32 = v12 - 1;
            a2->f0x30_32 = v19;
        }
        v20 = a2->f0x20_64;
        v21 = (void *)(((int64_t)(int32_t)v18 << 5) + a2->f0x0_64);
        if ((int32_t)v18 > -1) {
            v22 = v18;
        } else {
            v22 = v18 + 31;
        }
        v23 = ((v20 == 0 ? (uint64_t)v10 : 0) | v20) + ((int64_t)(v22 >> 5) << 2);
        *(uint32_u *)v23 = *(uint32_u *)v23 | shl32(1, (uint8_t)((uint32_t)v18 & 0x1f));
        if (v21 != NULL) {
            *(uint64_u *)(v21 + 8) = 0;
            *(uint64_u *)(v21 + 16) = 0;
            *(uint32_u *)(v21 + 24) = 0xffffffff;
        }
        sub_14043adc0(sub_140313e80(a1, v21) /* likely */, v21 + 8);
        v24 = v11 + 1;
        v11 = v24;
    } while (v11 < *(int32_u *)shadow_0);
    return a1;
}
