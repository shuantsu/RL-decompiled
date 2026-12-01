/* sub_140de6d80 @ 0x140de6d80
 * 686 bytes, 27 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de6dc7 (indirect)
 *   0x140de6df2 (indirect)
 *   0x140de6e01 sub_140e305b0
 *   0x140de6e92 sub_140324c10
 *   0x140de6eb3 sub_1402db370
 *   0x140de6f37 sub_1402d86e0
 * structure: 15 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140de6d80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de6d80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6d80_1) == 48, "");

struct s_140de6d80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6d80_0) == 188, "");

struct s_140de6d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de6d80_32) == 28, "");

// 0x140de6d80 sub_140de6d80 (686 bytes)
// likely: the result (heuristic)
uint64_t sub_140de6d80(struct s_140de6d80_0 *a1, struct s_140de6d80_1 *a2)
{
    void *v1, *v4, *v5, *v8;
    uint64_t v2, v3, v6, v9, v12, v13, v18, v22, v23, v25, v26, v30;
    uint32_t v7, v10, v14;
    int32_t v11, v15, v16, v17, v19, v20, v21, v24, v27, v28, v29, v31, v32;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    v8 = (void *)a1 + 112;
    sub_140e305b0(v8, v7);
    if (v7 < 4) {
        v9 = 1;
    } else {
        v10 = v7 >> 1;
        v9 = (uint32_t)1 << ((uint8_t)((32 - clz32(v10 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v10 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v7 >= 1) {
        v11 = a1->f0xb8_32;
        if (v11 != 0) {
            if (v11 >= (int32_t)v9 && v11 <= (int32_t)v9) goto L_140de6fdc;
        }
        v12 = (uint64_t)a1 + 168;
        a1->f0xb8_32 = v9;
        v13 = a1->f0xb0_64;
        if (v13 != 0) {
            v9 = sub_140324c10(v13, 0, 8) /* likely */;
            a1->f0xb0_64 = v9;
        }
        v14 = a1->f0xb8_32;
        if (v14 == 0) {
            return v9;
        }
        sub_1402db370(v12, 0, v14, 4);
        v15 = a1->f0xb8_32;
        if (v15 >= 1) {
            v16 = v15;
            v17 = 0;
            do {
                v18 = a1->f0xb0_64;
                v19 = v17 + 1;
                *(uint32_u *)(((v18 == 0 ? v12 : 0) | v18) + ((((int64_t)v16 - 1) & v17) << 2)) = 0xffffffff;
                v20 = a1->f0xb8_32;
                v16 = v20;
                v17 = v19;
            } while (v17 < v16);
        }
        local_38 = (uint64_t)v8;
        v9 = (uint64_t)a1 + 128;
        local_30 = 0;
        local_2c = 1;
        local_28 = v9;
        local_20 = 0xffffffff;
        *(uint64_u *)local_1c = 0;
        if (a1->f0x98_32 == 0) {
            v21 = 0;
        L_b17:
            if (v21 < 0) {
                return v9;
            }
            v9 = local_28;
            if (v21 >= *(int32_u *)(v9 + 24)) {
                return v9;
            }
            v22 = (int64_t)v21 * 152 + *(uint64_u *)local_38;
            v23 = *(uint64_u *)v22;
            v24 = ((uint32_t)(v23 >> 32) * 23 + (uint32_t)v23) & (a1->f0xb8_32 - 1);
            *(uint32_u *)(v22 + 148) = v24;
            v25 = a1->f0xb0_64;
            *(uint32_u *)(v22 + 144) = *(uint32_u *)(((v25 == 0 ? v12 : 0) | v25) + ((((int64_t)(int32_t)a1->f0xb8_32 - 1) & v24) << 2));
            v26 = a1->f0xb0_64;
            *(uint32_u *)(((v26 == 0 ? v12 : 0) | v26) + ((((int64_t)(int32_t)a1->f0xb8_32 - 1) & v24) << 2)) = v21;
            local_20 = local_20 & ~local_2c;
        }
        v9 = sub_1402d86e0(&local_30);
        v21 = *(uint32_u *)local_1c;
        goto L_b17;
    }
L_140de6fdc:
    v27 = a1->f0xb8_32;
    if (v27 == 0) {
        return (uint32_t)v27;
    }
    if (v27 < 1) {
        return (uint32_t)v27;
    }
    v28 = v27;
    v29 = 0;
    for (;;) {
        v30 = a1->f0xb0_64;
        v31 = v29 + 1;
        *(uint32_u *)(((v30 == 0 ? (uint64_t)a1 + 168 : 0) | v30) + ((((int64_t)v28 - 1) & v29) << 2)) = 0xffffffff;
        v32 = a1->f0xb8_32;
        if (v31 >= v32) {
            return (uint32_t)v32;
        }
        v28 = v32;
        v29 = v31;
    }
}
