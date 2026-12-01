/* sub_14064a500 @ 0x14064a500
 * 141 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064a522 sub_140324820
 *   0x14064a53b sub_140324820
 *   0x14064a551 sub_140324820
 *   0x14064a55e sub_1402d34a0
 *   0x14064a567 sub_1402d34a0
 *   0x14064a579 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14064a500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14064a500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064a500_0) == 144, "");

// 0x14064a500 sub_14064a500 (141 bytes)
// likely: that there is no result (heuristic)
void sub_14064a500(struct s_14064a500_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x88_64 = 0;
    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x80_64 = 0;
    }
    a1->f0x78_64 = 0;
    v2 = a1->f0x70_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x70_64 = 0;
    }
    a1->f0x60_64 = 0;
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x58_64 = 0;
    }
    sub_1402d34a0((void *)a1 + 72);
    sub_1402d34a0((void *)a1 + 56);
    a1->f0x30_64 = 0;
    v4 = a1->f0x28_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x28_64 = 0;
    }
    return;
}
