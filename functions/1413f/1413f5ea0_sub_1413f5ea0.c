/* sub_1413f5ea0 @ 0x1413f5ea0
 * 60 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f5eb6 sub_14146b710
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413f5ea0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413f5ea0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413f5ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f5ea0_0) == 256, "");

// 0x1413f5ea0 sub_1413f5ea0 (60 bytes)
// likely: the result (heuristic)
int8_t sub_1413f5ea0(struct s_1413f5ea0_0 *a1)
{
    if (((uint8_t)(a1->f0xfc_32 >> 11) & 1) == 0) {
        if ((uint8_t)sub_14146b710(a1) == 0) {
            if (((uint8_t)(a1->f0xfc_32 >> 2) & 1) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
