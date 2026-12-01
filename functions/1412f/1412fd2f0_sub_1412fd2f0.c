/* sub_1412fd2f0 @ 0x1412fd2f0
 * 44 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412fd2f5 __chkstk
 *   0x1412fd312 sub_1412fd390
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_1412fd2f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412fd390_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412fd2f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412fd2f0_1) == 28, "");

struct s_1412fd390_0; /* likely: accessed elsewhere (types.h) */

// 0x1412fd2f0 sub_1412fd2f0 (44 bytes)
// likely: that there is no result (heuristic)
void sub_1412fd2f0(struct s_1412fd390_0 *a1, struct s_1412fd2f0_1 *a2)
{
    __chkstk();
    sub_1412fd390(a1, a2->f0x0_64, a2->f0x8_64, a2->f0x10_64, a2->f0x18_32 >> 2);
    return;
}
