/* sub_140b68e80 @ 0x140b68e80
 * 752 bytes, 39 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b68ea7 (indirect)
 *   0x140b68ed6 (indirect)
 *   0x140b68f1f (indirect)
 *   0x140b68f3d (indirect)
 *   0x140b68f6d sub_140324c10
 *   0x140b68fa1 sub_1402dae00
 *   0x140b68ff0 sub_1402d7bd0
 *   0x140b6900f sub_140324c10
 *   0x140b6901f sub_1402d58b0
 *   0x140b69080 (indirect)
 *   0x140b690df (indirect)
 *   0x140b690fd (indirect)
 *   0x140b6912c sub_1402d86e0
 *   0x140b69155 (indirect)
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b68e80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140b68e80_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140b68e80_1) == 56, "");

struct s_140b68e80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68e80_0) == 84, "");

struct s_140b68e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b68e80_32) == 28, "");

// 0x140b68e80 sub_140b68e80 (752 bytes)
// likely: the result (heuristic)
struct s_140b68e80_0 *sub_140b68e80(struct s_140b68e80_0 *a1, struct s_140b68e80_1 *a2)
{
    uint32_t v1, v15, v18, v24;
    uint64_t v2, v6, v11, v12, v22, v23, v25, v28;
    int32_t v3, v4, v5, v7, v8, v9, v10, v14, v16, v17, v19, v20, v21, v27, v29;
    void *v13, *v26;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 << 4, (int64_t)(int32_t)a2->f0xc_32 << 4) /* likely */;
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
            VCALL(a1, 7)(a1, ((int64_t)v5 << 4) + *(uint64_u *)local_58) /* likely */;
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
        v6 = (uint64_t)&shadow_0[3];
        v7 = 3;
        do {
            VCALL(a1, 1)(a1, v6, 1) /* likely */;
            v8 = v7 - 1;
            v6 = v6 - 1;
            v7 = v8;
        } while (v7 > -1);
    }
    v9 = *(uint32_u *)shadow_0;
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 == (uint32_t)v9) {
        v10 = v9;
    } else {
        a2->f0xc_32 = v9;
        v11 = a2->f0x0_64;
        if (v11 != 0 || v9 >= 1) {
            v12 = sub_140324c10(v11, (uint32_t)(v9 << 4), 8) /* likely */;
            v10 = *(uint32_u *)shadow_0;
            a2->f0x0_64 = v12;
        } else {
            v10 = v9;
        }
    }
    v13 = (void *)a2 + 16;
    a2->f0x30_64 = 0;
    v14 = v9 + 31;
    a2->f0x28_32 = 0;
    v15 = (v14 + ((uint32_t)(v14 >> 31) & 0x1f)) & 0xffffffe0;
    if (a2->f0x2c_32 != v15) {
        a2->f0x2c_32 = v15;
        sub_1402dae00(v13, 0);
        v10 = *(uint32_u *)shadow_0;
    }
    if (v10 < 1) {
        return a1;
    }
    v16 = 0;
    do {
        v17 = a2->f0x34_32;
        if (v17 < 1) {
            v18 = a2->f0x8_32;
            v19 = a2->f0xc_32;
            v20 = v18 + 1;
            a2->f0x8_32 = v20;
            if (v20 > v19) {
                v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 16);
                a2->f0xc_32 = v21;
                v22 = a2->f0x0_64;
                if (v22 != 0 || v21 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v22, (uint32_t)(v21 << 4), 8) /* likely */;
                }
            }
            sub_1402d58b0(v13, 1);
            v23 = v18;
        } else {
            v23 = (int32_t)a2->f0x30_32;
            v24 = *(uint32_u *)(a2->f0x0_64 + (v23 << 4));
            a2->f0x34_32 = v17 - 1;
            a2->f0x30_32 = v24;
        }
        v25 = a2->f0x20_64;
        v26 = (void *)(((int64_t)(int32_t)v23 << 4) + a2->f0x0_64);
        if ((int32_t)v23 > -1) {
            v27 = v23;
        } else {
            v27 = v23 + 31;
        }
        v28 = ((v25 == 0 ? (uint64_t)v13 : 0) | v25) + ((int64_t)(v27 >> 5) << 2);
        *(uint32_u *)v28 = *(uint32_u *)v28 | shl32(1, (uint8_t)((uint32_t)v23 & 0x1f));
        if (v26 != NULL) {
            *(uint32_u *)(v26 + 8) = 0xffffffff;
        }
        VCALL(a1, 7)(a1, v26) /* likely */;
        v29 = v16 + 1;
        v16 = v29;
    } while (v16 < *(int32_u *)shadow_0);
    return a1;
}
