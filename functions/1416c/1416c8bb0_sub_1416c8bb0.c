/* sub_1416c8bb0 @ 0x1416c8bb0
 * 66 bytes, 5 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8bc2 sub_1416c6700
 * tail calls:
 *   sub_1416c87e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14205cf50 "xml=http://www.w3.org/XML/1998/namespace"
 * interface:
 *   signature: i8@rax sub_1416c8bb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c8bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
    uint8_t _pad_0x1d1[447];
    uint32_t f0x390_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8bb0_0) == 916, "");

// 0x1416c8bb0 sub_1416c8bb0 (66 bytes)
// likely: the result (heuristic)
int8_t sub_1416c8bb0(struct s_1416c8bb0_0 *a1)
{
    if (a1->f0x390_32 == 0) {
        a1->f0x390_32 = (uint32_t)sub_1416c6700();
    }
    if (a1->f0x1d0_8 == 0) {
        return 1;
    }
    return sub_1416c87e0(a1, "xml=http://www.w3.org/XML/1998/namespace");
}
