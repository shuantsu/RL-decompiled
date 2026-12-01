/* sub_1405a9f90 @ 0x1405a9f90
 * 86 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405a9fa1 sub_1402d35a0
 *   0x1405a9faa sub_1402d35a0
 *   0x1405a9fbe sub_140324820
 *   0x1405a9fd3 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405a9f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405a9f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405a9f90_0) == 40, "");

// 0x1405a9f90 sub_1405a9f90 (86 bytes)
// likely: that there is no result (heuristic)
void sub_1405a9f90(struct s_1405a9f90_0 *a1)
{
    uint64_t v1, v2;

    sub_1402d35a0((void *)a1 + 56);
    sub_1402d35a0((void *)a1 + 40);
    a1->f0x20_64 = 0;
    v1 = a1->f0x18_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x8_64 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
