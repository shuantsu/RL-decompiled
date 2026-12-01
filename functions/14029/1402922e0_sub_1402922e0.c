/* sub_1402922e0 @ 0x1402922e0
 * 50 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140292307 sub_14027d9e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a61910 g_141a61910 stored
 * interface:
 *   signature: void sub_1402922e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402922e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* struct s_14027d9e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402922e0_0) == 80, "");

struct s_1402815a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1402815a0_3; /* likely: accessed elsewhere (types.h) */

struct s_14027d9e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1402922e0 sub_1402922e0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_1402922e0(struct s_1402922e0_0 *a1, uint64_t a2, struct s_1402815a0_2 *a3, struct s_1402815a0_3 *a4)
{
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = (uint64_t)&g_141a61910;
    local_20 = a1->f0x40_64;
    local_18 = a2;
    sub_14027d9e0(a1->f0x48_64, &local_28, a3, a4);
    return;
}
