/* sub_140b9d720 @ 0x140b9d720
 * 772 bytes, 39 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9d747 (indirect)
 *   0x140b9d776 (indirect)
 *   0x140b9d7bf (indirect)
 *   0x140b9d7dc (indirect)
 *   0x140b9d80c sub_140324c10
 *   0x140b9d83f sub_1402dae00
 *   0x140b9d88d sub_1402d7bd0
 *   0x140b9d8ac sub_140324c10
 *   0x140b9d8bc sub_1402d58b0
 *   0x140b9d91d (indirect)
 *   0x140b9d926 sub_14037a890
 *   0x140b9d97f (indirect)
 *   0x140b9d99c (indirect)
 *   0x140b9d9ce sub_1402d86e0
 *   0x140b9d9fe (indirect)
 *   0x140b9da07 sub_14037a890
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b9d720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b9d720_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9d720_1) == 56, "");

struct s_140b9d720_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9d720_0) == 84, "");

struct s_14037a890_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9d720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9d720_32) == 28, "");

// 0x140b9d720 sub_140b9d720 (772 bytes)
// likely: the result (heuristic)
struct s_140b9d720_0 *sub_140b9d720(struct s_140b9d720_0 *a1, struct s_140b9d720_1 *a2)
{
    uint32_t v1, v16, v19, v25;
    uint64_t v2, v6, v7, v12, v13, v23, v24, v26, v29;
    int32_t v3, v4, v5, v8, v9, v10, v11, v15, v17, v18, v20, v21, v22, v28, v30;
    void *v14, *v27;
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
        L_b34:
            if (v5 < 0 || v5 >= *(int32_u *)(local_48 + 24)) {
                return a1;
            }
            v6 = ((int64_t)v5 << 5) + *(uint64_u *)local_58;
            sub_14037a890(VCALL(a1, 8)(a1, v6) /* likely */, v6 + 8) /* likely */;
            local_40 = local_40 & ~local_4c;
        }
        sub_1402d86e0(&local_50);
        v5 = *(uint32_u *)local_3c;
        goto L_b34;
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
    v10 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v10) {
        v11 = v10;
    } else {
        a2->f0xc_32 = v10;
        v12 = a2->f0x0_64;
        if (v12 != 0 || v10 >= 1) {
            v13 = sub_140324c10(v12, (uint32_t)(v10 << 5), 8) /* likely */;
            v11 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v13;
        } else {
            v11 = v10;
        }
    }
    v14 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v15 = v10 + 31;
    a2->f0x28_32 = 0;
    v16 = (v15 + ((uint32_t)(v15 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v16) {
        a2->f0x2c_32 = v16;
        sub_1402dae00(v14, 0);
        v11 = *(uint32_u *)shadow_0;
    }
    if (v11 < 1) {
        return a1;
    }
    v17 = 0;
    do {
        v18 = a2->f0x34_32;
        if (v18 < 1) {
            v19 = a2->f0x8_32;
            v20 = a2->f0xc_32;
            v21 = v19 + 1;
            a2->f0x8_32 = v21;
            if (v21 > v20) {
                v22 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 32);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 << 5), 8) /* likely */;
                }
            }
            sub_1402d58b0(v14, 1);
            v24 = v19;
        } else {
            v24 = (int32_t)a2->f0x30_32;
            v25 = *(uint32_u *)((v24 << 5) + a2->f0x0_64);
            a2->f0x34_32 = v18 - 1;
            a2->f0x30_32 = v25;
        }
        v26 = a2->f0x20_64;
        v27 = (void *)(((int64_t)(int32_t)v24 << 5) + a2->f0x0_64);
        if ((int32_t)v24 > -1) {
            v28 = v24;
        } else {
            v28 = v24 + 31;
        }
        v29 = ((v26 == 0 ? (uint64_t)v14 : 0) | v26) + ((int64_t)(v28 >> 5) << 2);
        *(uint32_u *)v29 = *(uint32_u *)v29 | shl32(1, (uint8_t)((uint32_t)v24 & 0x1f));
        if (v27 != NULL) {
            *(uint32_u *)(v27 + 24) = 0xffffffff;
        }
        sub_14037a890(VCALL(a1, 8)(a1, v27) /* likely */, v27 + 8) /* likely */;
        v30 = v17 + 1;
        v17 = v30;
    } while (v17 < *(int32_u *)shadow_0);
    return a1;
}
