/* sub_140c30730 @ 0x140c30730
 * 65 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c30739 sub_140c12070
 *   0x140c30765 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250afc8 g_14250afc8 read 8
 * interface:
 *   signature: void sub_140c30730(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140c30730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c30730_0) == 8, "");

// 0x140c30730 sub_140c30730 (65 bytes)
// likely: that there is no result (heuristic)
void sub_140c30730(struct s_140c30730_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140c12070(a1);
    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14250afc8;
    shadow_0 = 2;
    VTCALL(v1, 69)(a1, v2, (void *)a1 + 368, &shadow_0, 0) /* likely */;
    return;
}
