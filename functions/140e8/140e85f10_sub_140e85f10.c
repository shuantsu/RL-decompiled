/* sub_140e85f10 @ 0x140e85f10
 * 294 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e85f4f (indirect)
 *   0x140e85f70 (indirect)
 *   0x140e85f9b (indirect)
 *   0x140e8600e sub_14038c430
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e85f10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e85f10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85f10_1) == 48, "");

struct s_140e85f10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85f10_2) == 12, "");

struct s_140e85f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint64_t f0x1a4_64;
    uint32_t f0x1ac_32;
    uint64_t f0x1b0_64;
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e85f10_32) == 444, "");

// 0x140e85f10 sub_140e85f10 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140e85f10(uint64_t a1, struct s_140e85f10_1 *a2, struct s_140e85f10_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7, v10, v12, v14;
    struct s_140e85f10_32 *v8;
    uint32_t v9, v11, v13, v15;
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = (struct s_140e85f10_32 *)shadow_1;
    if (v8 != NULL) {
        v9 = v8->f0x1b8_32;
        local_48 = v8->f0x1b0_64;
        v10 = v8->f0x1a4_64;
        local_40 = v9;
        v11 = v8->f0x1ac_32;
        local_38 = v10;
        v12 = local_58;
        local_30 = v11;
        v13 = local_50;
        local_28 = v12;
        local_20 = v13;
        sub_14038c430(&local_18, &local_28, &local_38, &local_48);
        v14 = local_18;
        v15 = local_10;
    } else {
        v14 = local_58;
        v15 = local_50;
    }
    a3->f0x0_64 = v14;
    a3->f0x8_32 = v15;
    return;
}
