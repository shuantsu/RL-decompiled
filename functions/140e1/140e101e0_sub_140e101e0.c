/* sub_140e101e0 @ 0x140e101e0
 * 50 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e101ed sub_140e0fff0
 *   0x140e101fa sub_140e0c0a0
 * tail calls:
 *   sub_1417096b8
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e101e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e101e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e0c0a0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e101e0_0) == 16, "");

struct s_140e0c0a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140e101e0 sub_140e101e0 (50 bytes)
// likely: that there is no result (heuristic)
void sub_140e101e0(struct s_140e101e0_0 *a1)
{
    sub_140e0fff0((void *)a1 + 24);
    sub_140e0c0a0(__noarg, a1->f0x8_64);
    sub_14038f780(); return;
}
