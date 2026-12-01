/* sub_140690c50 @ 0x140690c50
 * 392 bytes, 3 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140690c98 (indirect)
 *   0x140690cbc (indirect)
 *   0x140690cdc (indirect)
 *   0x140690d00 (indirect)
 *   0x140690d24 (indirect)
 *   0x140690d44 (indirect)
 *   0x140690d6f (indirect)
 *   0x140690dbb sub_14099f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140690c50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140690c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140690c50_1) == 48, "");

struct s_14099f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140690c50 sub_140690c50 (392 bytes)
// likely: that there is no result (heuristic)
void sub_140690c50(struct s_14099f680_0 *a1, struct s_140690c50_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v10, *v12, *v14, *v15, *v19;
    uint64_t v2, v3, v5, v7, v9, v11, v13, v16, v17, v18, v20, v21;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    local_60 = 0;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_60) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v8 = (void *)a2->f0x28_64;
    local_68 = 0;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    v10 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v11 = *(uint8_t *)v10;
    a2->f0x28_64 = (uint64_t)v10 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v11 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v12 = (void *)a2->f0x28_64;
    v13 = *(uint8_t *)v12;
    a2->f0x28_64 = (uint64_t)v12 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v13 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v14 = (void *)a2->f0x28_64;
    v15 = v14 + 1;
    a2->f0x28_64 = (uint64_t)v15;
    if (*(uint8_t *)v15 == 65) {
        v16 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v14 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v16, a2, 0) /* likely */;
    }
    v17 = local_58;
    v18 = shadow_3;
    v19 = (void *)local_60;
    local_30 = local_50;
    local_20 = local_40;
    v20 = shadow_1;
    v21 = local_68;
    local_38 = v17;
    local_28 = local_48;
    sub_14099f680(a1, v19, v18, &local_28, v21, v20, &local_38);
    return;
}
