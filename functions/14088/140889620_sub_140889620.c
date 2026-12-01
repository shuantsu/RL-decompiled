/* sub_140889620 @ 0x140889620
 * 48 bytes, 5 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140889636 sub_140889620
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140889620(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140889620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[312];
    uint8_t f0x1a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140889620_0) == 425, "");

// 0x140889620 sub_140889620 (48 bytes)
// likely: the result (heuristic)
int32_t sub_140889620(struct s_140889620_0 *a1)
{
    uint64_t v1;

    if ((a1->f0x1a8_8 & 1) != 0) {
        v1 = a1->f0x68_64;
        if (v1 != 0) {
            if ((uint32_t)sub_140889620(v1) /* likely */ == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
