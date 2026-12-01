/* sub_140e81300 @ 0x140e81300
 * 634 bytes, 26 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81357 (indirect)
 *   0x140e8138d (indirect)
 *   0x140e813b8 (indirect)
 *   0x140e81434 sub_1402d3fe0
 *   0x140e8144f sub_140f055b0
 *   0x140e81517 sub_140324820
 *   0x140e81534 sub_140324820
 *   0x140e81559 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e81300(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e81300_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81300_1) == 48, "");

struct s_140e81300_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81300_32) == 66, "");

struct s_140f055b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e81300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[15];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e81300_33) == 228, "");

// 0x140e81300 sub_140e81300 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140e81300(uint64_t a1, struct s_140e81300_1 *a2, uint64_t a3)
{
    void *v1, *v5, *v7, *v8, *v26, *v28;
    uint64_t v2, v3, v4, v6, v10, v23, v24, v25, v27, v29, v30;
    struct s_140e81300_32 *v9;
    uint128_t v11;
    uint32_t v12, v13, v14, v15, v18, v19, v20, v21;
    struct s_140e81300_33 *v16;
    uint8_t v17;
    int32_t v22;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    local_90 = 0;
    *(uint64_u *)local_88 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_90) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_90;
    shadow_1 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v8;
    if (*(uint8_t *)v8 == 65) {
        a2->f0x28_64 = (uint64_t)v7 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_3 = shadow_1;
    *(uint128_u *)local_a0 = 0;
    v9 = *(ptr_u *)v4;
    v10 = (int64_t)*(int32_u *)(v4 + 8) * 88 + (uint64_t)v9;
    if ((uint64_t)v9 == v10) {
        v11 = 0;
    } else {
        v12 = *(uint32_u *)&local_a0[4];
        v13 = *(uint32_u *)local_a0;
        v14 = *(uint32_u *)&local_a0[8];
        v15 = *(uint32_u *)&local_a0[12];
        do {
            local_a8 = (uint64_t)&local_80;
            *(uint128_u *)local_58 = 0;
            *(uint128_u *)local_48 = 0;
            local_80 = v9->f0x0_64;
            local_78 = *(uint128_u *)((void *)v9 + 8);
            local_68 = *(uint128_u *)((void *)v9 + 24);
            *(uint64_u *)local_58 = v9->f0x28_64;
            sub_1402d3fe0(&local_58[8], (void *)v9 + 48);
            *(uint8_t *)&local_48[8] = v9->f0x40_8;
            *(uint8_t *)&local_48[9] = v9->f0x41_8;
            v16 = (struct s_140e81300_33 *)sub_140f055b0(shadow_3, &local_80);
            if (v16 == NULL) goto continue_b14;
            if (v16->f0xc8_8 == 0) goto continue_b14;
            v17 = v16->f0xe0_32;
            if ((v17 & 2) == 0) {
                if ((v17 & 6) == 4 || (v18 = v16->f0xd8_32, (int32_t)(v18 == 0 ? 0 : v18 - 1) >= 1)) {
                    v19 = 1;
                } else {
                    v19 = 0;
                }
                if ((v17 & 8) == 0) goto continue_b14;
                v14 = v14 + 1;
                if (v19 != 0) {
                    v15 = v15 + 1;
                }
            } else {
                v20 = v16->f0xd8_32;
                v21 = (int32_t)(v20 == 0 ? 0 : v20 - 1) < 1 ? v12 : v12 + 1;
                *(uint32_u *)&local_a0[4] = v21;
                v12 = v21;
                v13 = v13 + 1;
            }
        continue_b14:
            v9 = (void *)v9 + 88;
        } while ((uint64_t)v9 != v10);
        *(uint32_u *)&local_a0[12] = v15;
        *(uint32_u *)&local_a0[8] = v14;
        *(uint32_u *)local_a0 = v13;
        v11 = *(uint128_u *)local_a0;
    }
    *(uint128_u *)shadow_2 = v11;
    v22 = *(uint32_u *)local_88;
    if (v22 >= 1) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = v23 + local_90;
            *(uint64_u *)(v25 + 80) = 0;
            v26 = (void *)(v25 + 72);
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                *(uint64_u *)v26 = 0;
            }
            *(uint64_u *)(v25 + 56) = 0;
            v28 = (void *)(v25 + 48);
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v23 = v23 + 88;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    *(uint64_u *)local_88 = 0;
    v30 = local_90;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
