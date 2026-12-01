/* sub_140d601f0 @ 0x140d601f0
 * 73 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d6020f sub_140324820
 *   0x140d60225 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d601f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d601f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d601f0_0) == 136, "");

// 0x140d601f0 sub_140d601f0 (73 bytes)
// likely: that there is no result (heuristic)
void sub_140d601f0(struct s_140d601f0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x80_64 = 0;
    v1 = a1->f0x78_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x78_64 = 0;
    }
    a1->f0x38_64 = 0;
    v2 = a1->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x30_64 = 0;
    }
    return;
}
