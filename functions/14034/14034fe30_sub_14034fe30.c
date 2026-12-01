/* sub_14034fe30 @ 0x14034fe30
 * 167 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034fe6f (indirect)
 *   0x14034feab (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14034fe30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034fe30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034fe30_1) == 48, "");

// 0x14034fe30 sub_14034fe30 (167 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14034fe30(uint64_t a1, struct s_14034fe30_1 *a2, uint64_t a3)
{
    void *v1, *v4, *v6, *v8;
    uint64_t v2, v5, v7;
    uint32_t v3;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = shadow_1;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint16_u *)v4;
    v6 = v4 + 2;
    a2->f0x28_64 = (uint64_t)v6;
    if (v3 == 0) {
        v6 = v4 + 4 + v5;
        a2->f0x28_64 = (uint64_t)v6;
    }
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, a3) /* likely */;
    if (shadow_1 != 0) {
        v8 = (void *)a2->f0x28_64;
        a2->f0x28_64 = (uint64_t)v8 + 2 + *(uint16_u *)v8;
    }
    return;
}
