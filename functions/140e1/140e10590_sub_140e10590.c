/* sub_140e10590 @ 0x140e10590
 * 86 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e105a1 sub_1402d35a0
 *   0x140e105aa sub_140b6f5f0
 *   0x140e105be sub_140324820
 *   0x140e105d3 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e10590(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e10590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e10590_0) == 72, "");

// 0x140e10590 sub_140e10590 (86 bytes)
// likely: that there is no result (heuristic)
void sub_140e10590(struct s_140e10590_0 *a1)
{
    uint64_t v1, v2;

    sub_1402d35a0((void *)a1 + 128);
    sub_140b6f5f0((void *)a1 + 112);
    a1->f0x40_64 = 0;
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x38_64 = 0;
    }
    a1->f0x8_64 = 0;
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
