/* sub_1410a7390 @ 0x1410a7390
 * 15 bytes, 1 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1410a6bd0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410a7390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a7390_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1410a6bd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a7390_0) == 40, "");

struct s_1410a6bd0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a7390 sub_1410a7390 (15 bytes)
// likely: that there is no result (heuristic)
void sub_1410a7390(struct s_1410a7390_0 *a1, uint32_t a2)
{
    sub_1410a6bd0(a1->f0x20_64, a1, a2); return;
}
