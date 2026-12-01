/* sub_140ff3cc0 @ 0x140ff3cc0
 * 44 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff3cd9 sub_140ff3cf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518980 g_142518980 arg
 * interface:
 *   signature: void sub_140ff3cc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff3cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff3cc0_0) == 40, "");

// 0x140ff3cc0 sub_140ff3cc0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_140ff3cc0(struct s_140ff3cc0_0 *a1)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = sub_140ff3cf0(&g_142518980, a1->f0x20_64, shadow_0);
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    return;
}
