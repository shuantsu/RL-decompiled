/* sub_141161fd0 @ 0x141161fd0
 * 45 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141161ff3 sub_141162000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: void sub_141161fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141162000_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141162000_0; /* likely: accessed elsewhere (types.h) */

struct s_141161fd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141161fd0_3) == 72, "");

struct s_141162000_2; /* likely: accessed elsewhere (types.h) */

// 0x141161fd0 sub_141161fd0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_141161fd0(struct s_141162000_0 *a1, uint64_t a2, struct s_141162000_2 *a3, struct s_141161fd0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t v1, v2;

    v1 = a6;
    v2 = a8;
    a4->f0x30_64 = (uint64_t)a1 - a4->f0x40_64;
    sub_141162000(a1, a2, a3, a4, v1, v2) /* likely */;
    return;
}
