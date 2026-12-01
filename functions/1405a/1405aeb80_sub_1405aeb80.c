/* sub_1405aeb80 @ 0x1405aeb80
 * 41 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aeb9f sub_1407307c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_1405aeb80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405aeb80_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405aeb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aeb80_0) == 256, "");

struct s_1407307c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407307c0_2; /* likely: accessed elsewhere (types.h) */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

// 0x1405aeb80 sub_1405aeb80 (41 bytes)
// likely: the result (heuristic)
int32_t sub_1405aeb80(struct s_1405aeb80_0 *a1, struct s_1407307c0_1 *a2, struct s_1407307c0_2 *a3)
{
    return sub_1407307c0(*(uint64_u *)&g_1424ffc98, a2, a3, (a1->f0xfc_32 >> 28) & 1, a1);
}
