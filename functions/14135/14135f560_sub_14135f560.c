/* sub_14135f560 @ 0x14135f560
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14139e650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14135f560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14135f560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14139e650_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135f560_0) == 24, "");

struct s_14139e650_1; /* likely: accessed elsewhere (types.h) */

struct s_14139e650_0; /* likely: accessed elsewhere (types.h) */

// 0x14135f560 sub_14135f560 (9 bytes)
// likely: that there is no result (heuristic)
void sub_14135f560(struct s_14135f560_0 *a1, struct s_14139e650_1 *a2)
{
    sub_14139e650(a1->f0x10_64, a2); return;
}
