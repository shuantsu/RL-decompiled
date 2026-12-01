/* sub_140bcfa80 @ 0x140bcfa80
 * 656 bytes, 23 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bcfacb (indirect)
 *   0x140bcfaf6 (indirect)
 *   0x140bcfb65 sub_1402d7bd0
 *   0x140bcfb8c sub_140324c10
 *   0x140bcfbf3 sub_1402d3fe0
 *   0x140bcfc28 sub_1402d7bd0
 *   0x140bcfc50 sub_140324c10
 *   0x140bcfc8c sub_1402d7bd0
 *   0x140bcfcb4 sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bcfa80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bcfa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfa80_0) == 220, "");

struct s_140bcfa80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfa80_1) == 48, "");

struct s_140bcfa80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint64_t f0xf8_64; /* pointer */
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bcfa80_32) == 264, "");

// 0x140bcfa80 sub_140bcfa80 (656 bytes)
// likely: that there is no result (heuristic)
void sub_140bcfa80(struct s_140bcfa80_0 *a1, struct s_140bcfa80_1 *a2)
{
    void *v1, *v3, *v4, *v9, *v12, *v19, *v20;
    uint64_t v2, v6, v8, v10, v16, v17, v18, v21, v25, v26, v30, v31;
    struct s_140bcfa80_32 *v5;
    int32_t v7, v11, v13, v14, v15, v22, v23, v24, v27, v28, v29, v32, v33;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140bcfa80_32 *)shadow_1;
    if (v5 == NULL) {
        return;
    }
    if ((int32_t)a1->f0xd8_32 < 1) {
        return;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = v6 + a1->f0xd0_64;
        v9 = (void *)(v8 + 88);
        if (*(int32_u *)v9 < 1) goto continue_b21;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(ptr_u *)(v8 + 80);
            v13 = v5->f0xe0_32;
            v14 = v13 + 1;
            v5->f0xe0_32 = v14;
            v15 = v5->f0xe4_32;
            if (v14 > v15) {
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 72);
                v5->f0xe4_32 = v16;
                v17 = v5->f0xd8_64;
                if (v17 != 0 || (int32_t)v16 >= 1) {
                    v5->f0xd8_64 = sub_140324c10(v17, (uint32_t)(v16 * 9) << 3, 8) /* likely */;
                }
            }
            v18 = v5->f0xd8_64 + (int64_t)v13 * 72;
            shadow_3 = v18;
            *(uint128_u *)v18 = 0;
            *(uint128_u *)(v18 + 16) = 0;
            *(uint128_u *)(v18 + 32) = 0;
            v19 = (void *)(v18 + 48);
            *(uint128_u *)v19 = 0;
            v20 = (void *)(v18 + 64);
            *(uint64_u *)v20 = 0;
            v21 = v10 + (uint64_t)v12;
            *(uint64_u *)v18 = *(uint64_u *)v21;
            *(uint128_u *)(v18 + 8) = *(uint128_u *)(v21 + 8);
            *(uint128_u *)(v18 + 24) = *(uint128_u *)(v21 + 24);
            *(uint64_u *)(v18 + 40) = *(uint64_u *)(v21 + 40);
            sub_1402d3fe0(v19, v12 + 48 + v10);
            *(uint8_t *)v20 = *(uint8_t *)(v21 + 64);
            *(uint8_t *)(v18 + 65) = *(uint8_t *)(v21 + 65);
            v22 = v5->f0xf0_32;
            v23 = v22 + 1;
            v5->f0xf0_32 = v23;
            v24 = v5->f0xf4_32;
            if (v23 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v23, (uint32_t)v24, 8);
                v5->f0xf4_32 = v25;
                v26 = v5->f0xe8_64;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    v5->f0xe8_64 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(v5->f0xe8_64 + ((int64_t)v22 << 3)) = *(uint64_u *)(v21 + 80);
            v27 = v5->f0x100_32;
            v28 = v27 + 1;
            v5->f0x100_32 = v28;
            v29 = v5->f0x104_32;
            if (v28 <= v29) goto continue_b19;
            v30 = sub_1402d7bd0((uint32_t)v28, (uint32_t)v29, 8);
            v5->f0x104_32 = v30;
            v31 = v5->f0xf8_64;
            if (v31 != 0 || (int32_t)v30 >= 1) {
                v5->f0xf8_64 = sub_140324c10(v31, (uint32_t)(v30 << 3), 8) /* likely */;
            }
        continue_b19:
            *(uint64_u *)(v5->f0xf8_64 + ((int64_t)v27 << 3)) = *(uint64_u *)(v21 + 88);
            v32 = v11 + 1;
            v10 = v10 + 104;
            v11 = v32;
        } while (v11 < *(int32_u *)v9);
        a1 = (struct s_140bcfa80_0 *)shadow_0;
    continue_b21:
        v33 = v7 + 1;
        v6 = v6 + 96;
        v7 = v33;
    } while (v7 < (int32_t)a1->f0xd8_32);
    return;
}
