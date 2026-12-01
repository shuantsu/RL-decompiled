/* sub_140376310 @ 0x140376310
 * 346 bytes, 9 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140376347 (indirect)
 *   0x14037636d (indirect)
 *   0x140376398 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140376310(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140376310_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376310_1) == 48, "");

struct s_140376310_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376310_2) == 12, "");

// 0x140376310 sub_140376310 (346 bytes)
// likely: that there is no result (heuristic)
void sub_140376310(uint64_t a1, struct s_140376310_1 *a2, struct s_140376310_2 *a3)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v7;
    uint8_t v8;
    uint32_t v9, v10, v11, v12, v13, v14;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        v7 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v7, a2, 0) /* likely */;
    }
    v8 = shadow_1;
    if (v8 == 1) {
        v9 = local_44;
        v10 = local_40;
        a3->f0x0_32 = local_48;
        a3->f0x4_32 = v9;
        a3->f0x8_32 = v10;
        return;
    }
    if (v8 == 2) {
        v11 = local_34;
        v12 = local_30;
        a3->f0x0_32 = local_38;
        a3->f0x4_32 = v11;
        a3->f0x8_32 = v12;
        return;
    }
    if (v8 != 4) {
        a3->f0x0_32 = 0;
        a3->f0x4_32 = 0;
        a3->f0x8_32 = 0;
        return;
    }
    v13 = local_24;
    v14 = local_20;
    a3->f0x0_32 = local_28;
    a3->f0x4_32 = v13;
    a3->f0x8_32 = v14;
    return;
}
