/* sub_141702590 @ 0x141702590
 * 71 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417025a0 (indirect)
 *   0x1417025b1 (indirect)
 *   0x1417025c3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_141702590(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141702590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702590_0) == 40, "");

// 0x141702590 sub_141702590 (71 bytes)
// likely: that there is no result (heuristic)
void sub_141702590(struct s_141702590_0 *a1)
{
    uint64_t v1, v2;

    if (a1 != NULL) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x0_64) /* likely */;
        v1 = a1->f0x20_64;
        a1->f0x0_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        v2 = a1->f0x10_64;
        a1->f0x20_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
        a1->f0x10_64 = 0;
    }
    return;
}
