/* sub_140417650 @ 0x140417650
 * 54 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140417670 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140417650(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140417650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140417650_0) == 256, "");

// 0x140417650 sub_140417650 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140417650(struct s_140417650_0 *a1)
{
    uint64_t v1;

    a1->f0xf8_64 = 0;
    v1 = a1->f0xf0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xf0_64 = 0;
    }
    return;
}
