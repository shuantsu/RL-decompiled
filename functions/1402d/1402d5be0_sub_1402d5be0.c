/* sub_1402d5be0 @ 0x1402d5be0
 * 9 bytes, 1 blocks, 2 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1402d5a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402d5be0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5be0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402d5be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1402d5a90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d5be0_0) == 104, "");

struct s_1402d5a90_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d5a90_2; /* likely: accessed elsewhere (types.h) */

struct s_1402d5a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1402d5be0 sub_1402d5be0 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1402d5be0(struct s_1402d5be0_0 *a1, struct s_1402d5a90_1 *a2, struct s_1402d5a90_2 *a3)
{
    sub_1402d5a90(a1->f0x60_64, a2, a3); return;
}
