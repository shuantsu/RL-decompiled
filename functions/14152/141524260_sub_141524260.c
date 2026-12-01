/* sub_141524260 @ 0x141524260
 * 59 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141524274 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141524260(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414f8f20_3 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141524260_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141524260_0) == 12, "");

// 0x141524260 sub_141524260 (59 bytes)
void sub_141524260(struct s_141524260_0 *a1, uint32_t a2)
{
    if (a1->f0x0_8 < 5) {
        a1->f0x0_8 = 4;
        a1->f0x8_32 = a2;
        return;
    }
    sub_1414e77a0(a1);
    a1->f0x0_8 = 4;
    a1->f0x8_32 = a2;
    return;
}
