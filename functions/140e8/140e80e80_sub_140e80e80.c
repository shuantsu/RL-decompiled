/* sub_140e80e80 @ 0x140e80e80
 * 734 bytes, 37 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9d70
 * calls:
 *   0x140e80ed3 (indirect)
 *   0x140e80f11 (indirect)
 *   0x140e80f4e sub_140324c10
 *   0x140e80f9b sub_1402d7bd0
 *   0x140e80fbe sub_140324c10
 *   0x140e8101e sub_1402d3fe0
 *   0x140e81073 sub_140324820
 *   0x140e81090 sub_140324820
 *   0x140e810c0 sub_140324820
 *   0x140e810da sub_140324820
 *   0x140e81104 sub_140324820
 *   0x140e8111d sub_140324820
 *   0x140e81140 sub_140324820
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e80e80(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e80e80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80e80_2) == 16, "");

struct s_140e80e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80e80_1) == 48, "");

struct s_140e80e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e80e80_32) == 66, "");

// 0x140e80e80 sub_140e80e80 (734 bytes)
// likely: that there is no result (heuristic)
void sub_140e80e80(uint64_t a1, struct s_140e80e80_1 *a2, struct s_140e80e80_2 *a3)
{
    void *v1, *v5, *v6, *v10, *v17, *v18, *v19, *v24, *v27, *v34, *v36;
    uint64_t v2, v3, v4, v7, v12, v16, v21, v22, v23, v25, v26, v28, v29, v31, v32, v33, v35, v37, v38;
    int32_t v8, v13, v14, v15, v20, v30;
    uint32_t v9;
    struct s_140e80e80_32 *v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_58;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    shadow_1 = 1;
    v7 = v4 + 8;
    v8 = *(uint32_u *)v7;
    if (v8 < 1) {
        v9 = 0;
        v10 = NULL;
    } else {
        *(uint32_u *)&local_40[4] = v8;
        v10 = (void *)sub_140324c10(0, (uint32_t)(v8 * 72), 8) /* likely */;
        local_48 = (uint64_t)v10;
        v9 = v8;
    }
    v11 = *(ptr_u *)v4;
    v12 = (int64_t)*(int32_u *)v7 * 88 + (uint64_t)v11;
    if ((uint64_t)v11 == v12) {
        v13 = 0;
    } else {
        v14 = 0;
        do {
            v15 = v14 + 1;
            *(uint32_u *)local_40 = v15;
            if (v15 <= (int32_t)v9) goto continue_b10;
            v16 = sub_1402d7bd0((uint32_t)v15, v9, 72);
            v9 = v16;
            *(uint32_u *)&local_40[4] = v16;
            if (v10 != NULL || (int32_t)v16 >= 1) {
                v10 = (void *)sub_140324c10(v10, (uint32_t)(v16 * 9) << 3, 8) /* likely */;
                local_48 = (uint64_t)v10;
            }
        continue_b10:
            v17 = v10 + (int64_t)v14 * 72;
            shadow_2 = (uint64_t)v17;
            *(uint128_u *)v17 = 0;
            *(uint128_u *)(v17 + 16) = 0;
            *(uint128_u *)(v17 + 32) = 0;
            v18 = v17 + 48;
            *(uint128_u *)v18 = 0;
            v19 = v17 + 64;
            *(uint64_u *)v19 = 0;
            *(uint64_u *)v17 = v11->f0x0_64;
            *(uint128_u *)(v17 + 8) = *(uint128_u *)((void *)v11 + 8);
            *(uint128_u *)(v17 + 24) = *(uint128_u *)((void *)v11 + 24);
            *(uint64_u *)(v17 + 40) = v11->f0x28_64;
            sub_1402d3fe0(v18, (void *)v11 + 48);
            *(uint8_t *)v19 = v11->f0x40_8;
            *(uint8_t *)(v17 + 65) = v11->f0x41_8;
            v11 = (void *)v11 + 88;
            v14 = v15;
        } while ((uint64_t)v11 != v12);
        v13 = v15;
    }
    if ((void *)a3 != &local_48) {
        v20 = a3->f0x8_32;
        if (v20 >= 1) {
            v21 = 0;
            v22 = v20;
            do {
                v23 = a3->f0x0_64 + v21;
                *(uint64_u *)(v23 + 56) = 0;
                v24 = (void *)(v23 + 48);
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                    *(uint64_u *)v24 = 0;
                }
                v21 = v21 + 72;
                v22 = v22 - 1;
            } while (v22 != 0);
        }
        v26 = a3->f0x0_64;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        a3->f0x0_64 = (uint64_t)v10;
        a3->f0x8_32 = v13;
        a3->f0xc_32 = v9;
        v13 = 0;
        v10 = NULL;
    }
    if (v13 >= 1) {
        v27 = v10 + 48;
        v28 = v13;
        do {
            *(uint64_u *)(v27 + 8) = 0;
            v29 = *(uint64_u *)v27;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                *(uint64_u *)v27 = 0;
            }
            v27 = v27 + 72;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    if (v10 != NULL) {
        sub_140324820(v10) /* likely */;
    }
    v30 = *(uint32_u *)local_50;
    if (v30 >= 1) {
        v31 = 0;
        v32 = v30;
        do {
            v33 = local_58 + v31;
            *(uint64_u *)(v33 + 80) = 0;
            v34 = (void *)(v33 + 72);
            v35 = *(uint64_u *)v34;
            if (v35 != 0) {
                sub_140324820(v35) /* likely */;
                *(uint64_u *)v34 = 0;
            }
            *(uint64_u *)(v33 + 56) = 0;
            v36 = (void *)(v33 + 48);
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_140324820(v37) /* likely */;
                *(uint64_u *)v36 = 0;
            }
            v31 = v31 + 88;
            v32 = v32 - 1;
        } while (v32 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v38 = local_58;
    if (v38 != 0) {
        sub_140324820(v38) /* likely */;
    }
    return;
}
