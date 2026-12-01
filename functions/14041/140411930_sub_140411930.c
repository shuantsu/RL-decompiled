/* sub_140411930 @ 0x140411930
 * 54 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411950 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140411930(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140411930_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64;
    uint8_t _pad_0x808[8];
    uint64_t f0x810_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411930_0) == 2072, "");

// 0x140411930 sub_140411930 (54 bytes)
// likely: that there is no result (heuristic)
void sub_140411930(struct s_140411930_0 *a1)
{
    uint64_t v1;

    a1->f0x810_64 = 0;
    v1 = a1->f0x800_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x800_64 = 0;
    }
    return;
}
