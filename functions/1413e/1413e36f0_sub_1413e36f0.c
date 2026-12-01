/* sub_1413e36f0 @ 0x1413e36f0
 * 49 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3702 sub_1413e4270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413e36f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e36f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e36f0_0) == 205, "");

// 0x1413e36f0 sub_1413e36f0 (49 bytes)
void sub_1413e36f0(struct s_1413e36f0_0 *a1)
{
    if ((a1->f0xcc_8 & 0x10) == 0) {
        a1->f0xcc_8 = a1->f0xcc_8 | 0x14;
        return;
    }
    sub_1413e4270(a1);
    a1->f0xcc_8 = a1->f0xcc_8 | 0x14;
    return;
}
