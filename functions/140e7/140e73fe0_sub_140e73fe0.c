/* sub_140e73fe0 @ 0x140e73fe0
 * 387 bytes, 20 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e7401c (indirect)
 *   0x140e74041 (indirect)
 *   0x140e74067 (indirect)
 *   0x140e7408c (indirect)
 *   0x140e740b7 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e73fe0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e73fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73fe0_1) == 48, "");

struct s_140e73fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e73fe0_35 * */
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73fe0_32) == 106, "");

struct s_140e73fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140e73fe0_34 * */
    uint8_t _pad_0x68[1];
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73fe0_33) == 106, "");

struct s_140e73fe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73fe0_34) == 168, "");

struct s_140e73fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e73fe0_35) == 168, "");

// 0x140e73fe0 sub_140e73fe0 (387 bytes)
// likely: that there is no result (heuristic)
void sub_140e73fe0(uint64_t a1, struct s_140e73fe0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10;
    uint64_t v2, v4, v6, v8, v11;
    struct s_140e73fe0_32 *v12;
    struct s_140e73fe0_33 *v13;
    uint8_t v14, v15;
    struct s_140e73fe0_34 *v16;
    bool v17, v20;
    uint32_t v18, v21, v22, v23;
    struct s_140e73fe0_35 *v19;
    uint64_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_28 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        v11 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v11, a2, 0) /* likely */;
    }
    v12 = (struct s_140e73fe0_32 *)shadow_3;
    v13 = (struct s_140e73fe0_33 *)local_28;
    v14 = v12->f0x69_8;
    v15 = v13->f0x69_8;
    if (v15 != v14) {
        *(uint32_u *)a3 = v15 - (uint32_t)v14;
        return;
    }
    v16 = (struct s_140e73fe0_34 *)v13->f0x60_64;
    v17 = v16 == NULL;
    if (v17) {
        v18 = 0;
    } else {
        v18 = v16->f0xa4_32;
    }
    v19 = (struct s_140e73fe0_35 *)v12->f0x60_64;
    v20 = v19 == NULL;
    if (v20) {
        v21 = 0;
    } else {
        v21 = v19->f0xa4_32;
    }
    if (v21 != v18) {
        *(uint32_u *)a3 = v21 - v18;
        return;
    }
    if (v17) {
        v22 = 0;
    } else {
        v22 = v16->f0xa0_32;
    }
    if (v20) {
        v23 = 0;
    } else {
        v23 = v19->f0xa0_32;
    }
    if (v23 == v22) {
        *(uint32_u *)a3 = shadow_1 - shadow_2;
        return;
    }
    *(uint32_u *)a3 = v23 - v22;
    return;
}
