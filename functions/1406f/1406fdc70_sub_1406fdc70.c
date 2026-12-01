/* sub_1406fdc70 @ 0x1406fdc70
 * 803 bytes, 39 blocks, 239 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fdc9f (indirect)
 *   0x1406fdcce (indirect)
 *   0x1406fdd1f (indirect)
 *   0x1406fdd3d (indirect)
 *   0x1406fdd6e sub_140324c10
 *   0x1406fdda2 sub_1402dae00
 *   0x1406fddef sub_1402d7bd0
 *   0x1406fde0f sub_140324c10
 *   0x1406fde1f sub_1402d58b0
 *   0x1406fde84 (indirect)
 *   0x1406fde8e sub_1406fd140
 *   0x1406fdeef (indirect)
 *   0x1406fdf0d (indirect)
 *   0x1406fdf3c sub_1402d86e0
 *   0x1406fdf6c (indirect)
 *   0x1406fdf76 sub_1406fd140
 * structure: 17 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1406fdc70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1406fdc70_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406fdc70_1) == 56, "");

struct s_1406fdc70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc70_0) == 84, "");

struct s_1406fd140_0; /* likely: accessed elsewhere (types.h) */

struct s_1406fdc70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc70_32) == 28, "");

// 0x1406fdc70 sub_1406fdc70 (803 bytes)
// likely: the result (heuristic)
struct s_1406fdc70_0 *sub_1406fdc70(struct s_1406fdc70_0 *a1, struct s_1406fdc70_1 *a2)
{
    uint32_t v1, v16, v19, v25;
    uint64_t v2, v6, v7, v12, v13, v22, v23, v24, v27, v29;
    int32_t v3, v4, v5, v8, v9, v10, v11, v15, v17, v18, v20, v21, v28, v30;
    void *v14, *v26;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint8_t local_3c[8];
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    VCALL(a1, 6)(a1, (int64_t)(int32_t)a2->f0x8_32 * 40, (int64_t)(int32_t)a2->f0xc_32 * 40) /* likely */;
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
            v6 = *(uint64_u *)local_58 + (int64_t)v5 * 40;
            sub_1406fd140(VCALL(a1, 7)(a1, v6) /* likely */, v6 + 8) /* likely */;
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
            v13 = sub_140324c10(v12, (uint32_t)(v10 * 40), 8) /* likely */;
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
                v22 = sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 40);
                a2->f0xc_32 = v22;
                v23 = a2->f0x0_64;
                if (v23 != 0 || (int32_t)v22 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v23, (uint32_t)(v22 * 5) << 3, 8) /* likely */;
                }
            }
            sub_1402d58b0(v14, 1);
            v24 = v19;
        } else {
            v24 = (int32_t)a2->f0x30_32;
            v25 = *(uint32_u *)(a2->f0x0_64 + v24 * 40);
            a2->f0x34_32 = v18 - 1;
            a2->f0x30_32 = v25;
        }
        v26 = (void *)(a2->f0x0_64 + (int64_t)(int32_t)v24 * 40);
        v27 = a2->f0x20_64;
        if ((int32_t)v24 > -1) {
            v28 = v24;
        } else {
            v28 = v24 + 31;
        }
        v29 = ((v27 == 0 ? (uint64_t)v14 : 0) | v27) + ((int64_t)(v28 >> 5) << 2);
        *(uint32_u *)v29 = *(uint32_u *)v29 | shl32(1, (uint8_t)((uint32_t)v24 & 0x1f));
        if (v26 != NULL) {
            *(uint32_u *)(v26 + 32) = 0xffffffff;
        }
        sub_1406fd140(VCALL(a1, 7)(a1, v26) /* likely */, v26 + 8) /* likely */;
        v30 = v17 + 1;
        v17 = v30;
    } while (v17 < *(int32_u *)shadow_0);
    return a1;
}
