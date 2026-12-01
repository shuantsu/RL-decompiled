/* sub_140d15d70 @ 0x140d15d70
 * 123 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d15d8c sub_140324820
 *   0x140d15da2 sub_140324820
 *   0x140d15daf sub_140d151e0
 *   0x140d15dc1 sub_140324820
 *   0x140d15dd7 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140d15d70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d15d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d15d70_0) == 112, "");

// 0x140d15d70 sub_140d15d70 (123 bytes)
// likely: that there is no result (heuristic)
void sub_140d15d70(struct s_140d15d70_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    a1->f0x68_64 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x60_64 = 0;
    }
    a1->f0x58_64 = 0;
    v2 = a1->f0x50_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x50_64 = 0;
    }
    sub_140d151e0((void *)a1 + 64);
    a1->f0x20_64 = 0;
    v3 = a1->f0x18_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x18_64 = 0;
    }
    a1->f0x10_64 = 0;
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
