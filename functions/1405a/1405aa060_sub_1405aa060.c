/* sub_1405aa060 @ 0x1405aa060
 * 88 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa082 sub_140324820
 *   0x1405aa0a1 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1405aa060(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405aa060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa060_0) == 240, "");

// 0x1405aa060 sub_1405aa060 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1405aa060(struct s_1405aa060_0 *a1)
{
    uint64_t v1, v2;

    a1->f0xe8_64 = 0;
    v1 = a1->f0xe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xe0_64 = 0;
    }
    a1->f0xd8_64 = 0;
    v2 = a1->f0xd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xd0_64 = 0;
    }
    return;
}
