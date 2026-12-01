/* sub_140913c10 @ 0x140913c10
 * 71 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140913c30 sub_140324820
 *   0x140913c44 sub_140913910
 * tail calls:
 *   sub_14032bbe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140913c10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140913c10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140913c10_0) == 152, "");

// 0x140913c10 sub_140913c10 (71 bytes)
// likely: that there is no result (heuristic)
void sub_140913c10(struct s_140913c10_0 *a1)
{
    uint64_t v1;

    a1->f0x90_64 = 0;
    v1 = a1->f0x88_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x88_64 = 0;
    }
    sub_140913910((void *)a1 + 88);
    sub_14032bbe0((void *)a1 + 8); return;
}
