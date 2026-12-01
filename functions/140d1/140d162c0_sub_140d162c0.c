/* sub_140d162c0 @ 0x140d162c0
 * 70 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d162dc sub_140324820
 *   0x140d162f2 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d162c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d162c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d162c0_0) == 48, "");

// 0x140d162c0 sub_140d162c0 (70 bytes)
// likely: that there is no result (heuristic)
void sub_140d162c0(struct s_140d162c0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x28_64 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x10_64 = 0;
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
