/* sub_1400c63a0 @ 0x1400c63a0
 * 127 bytes, 1 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400c63de (indirect)
 *   0x1400c63fc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400c63a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i32 a4@stack+0x28, i8 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14008ebe0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_1400c63a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c63a0_0) == 44, "");

// 0x1400c63a0 sub_1400c63a0 (127 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_1400c63a0(struct s_1400c63a0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (void *)VCALL(a1, 42)(a1) /* likely */;
    v5 = VCALL(v4, 35)(v4, v3, a3, a4, v1 == 0 ? v1 : v1 - 1, v2) /* likely */;
    a1->f0x28_32 = v5 != 0 ? a2 : 0;
    return v5;
}
