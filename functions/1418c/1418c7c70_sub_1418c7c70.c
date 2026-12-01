/* sub_1418c7c70 @ 0x1418c7c70
 * 34 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c7c80 sub_141863170
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418c7c70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c7c70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c7c70_0) == 84, "");

// 0x1418c7c70 sub_1418c7c70 (34 bytes)
// likely: that there is no result (heuristic)
void sub_1418c7c70(struct s_1418c7c70_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x50_32;
    if (v1 != 0) {
        sub_141863170(v1);
    }
    a1->f0x50_32 = 0;
    return;
}
