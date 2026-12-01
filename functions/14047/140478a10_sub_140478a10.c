/* sub_140478a10 @ 0x140478a10
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140478a20 sub_1404885a0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140478a10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140478a10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140478a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478a10_0) == 200, "");

struct s_1404885a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140478a10 sub_140478a10 (30 bytes)
// likely: the result (heuristic)
struct s_1404885a0_1 *sub_140478a10(struct s_140478a10_0 *a1, struct s_1404885a0_1 *a2)
{
    sub_1404885a0(a1->f0xc0_64, a2);
    return a2;
}
