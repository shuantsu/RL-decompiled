/* sub_1413aac10 @ 0x1413aac10
 * 9 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_14144c380
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1413aac10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413aac10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14144c910_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413aac10_0) == 16, "");

struct s_141396b20_2; /* likely: accessed elsewhere (types.h) */

struct s_14144c910_0; /* likely: accessed elsewhere (types.h) */

// 0x1413aac10 sub_1413aac10 (9 bytes)
// likely: that there is no result (heuristic)
void sub_1413aac10(struct s_1413aac10_0 *a1, struct s_141396b20_2 *a2, uint64_t a3, uint64_t a4)
{
    sub_14144c380(a1->f0x8_64, a2, a3, a4); return;
}
