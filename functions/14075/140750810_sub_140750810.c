/* sub_140750810 @ 0x140750810
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140750846 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bab178 g_141bab178 stored
 *   0x141bab1b0 g_141bab1b0 stored
 * interface:
 *   signature: void sub_140750810(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140750810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140750810_32) == 8, "");

// 0x140750810 sub_140750810 (68 bytes)
// likely: that there is no result (heuristic)
void sub_140750810(void *a1, uint8_t a2)
{
    struct s_140750810_32 *v1;

    v1 = *(ptr_u *)(a1 - 48);
    *(ptr_u *)(a1 - 56) = (void *)&g_141bab178;
    *(ptr_u *)(a1 + (int32_t)v1->f0x4_32 - 48) = (void *)&g_141bab1b0;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return;
}
