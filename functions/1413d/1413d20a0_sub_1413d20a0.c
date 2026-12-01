/* sub_1413d20a0 @ 0x1413d20a0
 * 66 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d20bc sub_1413d20a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i16@rax sub_1413d20a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d20a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[126];
    uint16_t f0xbe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d20a0_0) == 192, "");

// 0x1413d20a0 sub_1413d20a0 (66 bytes)
// likely: the result (heuristic)
int16_t sub_1413d20a0(struct s_1413d20a0_0 *a1)
{
    uint64_t v1;

    if (a1->f0xbe_16 != 0) {
        return a1->f0xbe_16;
    }
    v1 = a1->f0x38_64;
    if (v1 != 0) {
        a1->f0xbe_16 = (uint16_t)sub_1413d20a0(v1) /* likely */;
    }
    return a1->f0xbe_16;
}
