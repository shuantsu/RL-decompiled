/* sub_140e10850 @ 0x140e10850
 * 99 bytes, 7 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e10861 sub_1402d3400
 *   0x140e10875 sub_140324820
 *   0x140e1088b sub_140324820
 *   0x140e108a0 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e10850(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e10850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10850_0) == 48, "");

// 0x140e10850 sub_140e10850 (99 bytes)
// likely: that there is no result (heuristic)
void sub_140e10850(struct s_140e10850_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_1402d3400((void *)a1 + 48);
    a1->f0x28_64 = 0;
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x18_64 = 0;
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v3 = a1->f0x0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
