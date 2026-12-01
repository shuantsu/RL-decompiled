/* sub_140dee4d0 @ 0x140dee4d0
 * 505 bytes, 31 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f77b0
 * calls:
 *   0x140dee51b (indirect)
 *   0x140dee546 (indirect)
 *   0x140dee55c sub_140e302e0
 *   0x140dee581 sub_140e0e2c0
 *   0x140dee596 sub_140e302e0
 *   0x140dee5b9 qsort (import)
 *   0x140dee5c5 sub_140e12520
 *   0x140dee5ec sub_140324820
 *   0x140dee601 sub_140324820
 *   0x140dee617 sub_140324820
 *   0x140dee632 sub_140324820
 *   0x140dee664 sub_140324820
 *   0x140dee67a sub_140324820
 *   0x140dee690 sub_140324820
 *   0x140dee6b0 sub_140324820
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dee4d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e12520_0; /* likely: accessed elsewhere (types.h) */

struct s_140dee4d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dee4d0_1) == 48, "");

// 0x140dee4d0 sub_140dee4d0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140dee4d0(uint64_t a1, struct s_140dee4d0_1 *a2, struct s_140e12520_0 *a3)
{
    void *v1, *v3, *v4, *v6, *v14, *v15, *v18, *v20, *v26, *v28, *v30;
    uint64_t v2, v7, v10, v16, v17, v19, v21, v23, v24, v25, v27, v29, v31, v32;
    int32_t v5, v8, v9, v11, v12, v13, v22;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v5 = *(uint32_u *)local_30;
    if (v5 < 1) {
        sub_140e302e0(&local_28, 0);
        v6 = (void *)local_28;
        v7 = *(uint32_u *)local_20;
    } else {
        sub_140e302e0(&local_28, (uint32_t)v5);
        v6 = (void *)local_28;
        v8 = *(uint32_u *)local_30;
        if (v8 < 1) {
            v7 = (uint32_t)v8;
        } else {
            v9 = 0;
            do {
                v10 = (int64_t)v9 << 7;
                sub_140e0e2c0(v6 + v10, local_38 + v10);
                v11 = v9 + 1;
                v12 = *(uint32_u *)local_30;
                v9 = v11;
            } while (v9 < v12);
            v7 = (uint32_t)v12;
        }
        *(uint32_u *)local_20 = v7;
    }
    shadow_1 = 1;
    qsort(v6, v7, 128, sub_140e47590) /* likely */;
    sub_140e12520(a3, &local_28);
    v13 = *(uint32_u *)local_20;
    v14 = (void *)local_28;
    if (v13 >= 1) {
        v15 = v14 + 88;
        v16 = v13;
        do {
            *(uint64_u *)(v15 + 8) = 0;
            v17 = *(uint64_u *)v15;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            *(uint64_u *)(v15 - 8) = 0;
            v18 = v15 - 16;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                *(uint64_u *)v18 = 0;
            }
            *(uint64_u *)(v15 - 32) = 0;
            v20 = v15 - 40;
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_140324820(v21) /* likely */;
                *(uint64_u *)v20 = 0;
            }
            v15 = v15 + 128;
            v16 = v16 - 1;
        } while (v16 != 0);
    }
    if (v14 != NULL) {
        sub_140324820(v14) /* likely */;
    }
    v22 = *(uint32_u *)local_30;
    if (v22 >= 1) {
        v23 = 0;
        v24 = v22;
        do {
            v25 = local_38 + v23;
            *(uint64_u *)(v25 + 96) = 0;
            v26 = (void *)(v25 + 88);
            v27 = *(uint64_u *)v26;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                *(uint64_u *)v26 = 0;
            }
            *(uint64_u *)(v25 + 80) = 0;
            v28 = (void *)(v25 + 72);
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            *(uint64_u *)(v25 + 56) = 0;
            v30 = (void *)(v25 + 48);
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                *(uint64_u *)v30 = 0;
            }
            v23 = v23 + 128;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v32 = local_38;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
    }
    return;
}
