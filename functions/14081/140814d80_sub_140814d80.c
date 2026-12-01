/* sub_140814d80 @ 0x140814d80
 * 103 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140814d98 sub_140800ea0
 *   0x140814da5 sub_1417096b8
 *   0x140814daf sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140814d80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140814d80_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140814d80_16) == 24, "");

// 0x140814d80 sub_140814d80 (103 bytes)
// likely: the result (heuristic)
struct s_140814d80_16 *sub_140814d80(void *a1)
{
    struct s_140814d80_16 *v1, *v2;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        sub_140800ea0(v1);
        sub_14038f780();
    }
    v2 = (struct s_140814d80_16 *)sub_14038f5c0(24) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return v2;
    }
    v2->f0x0_64 = 0;
    v2->f0x8_64 = 0;
    v2->f0x10_64 = 0;
    *(ptr_u *)a1 = v2;
    return v2;
}
