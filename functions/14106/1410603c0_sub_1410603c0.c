/* sub_1410603c0 @ 0x1410603c0
 * 56 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410603ee sub_140fe3a20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x142517c28 g_142517c28 read 8
 * interface:
 *   signature: i32@rax sub_1410603c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410603c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410603c0_0) == 52, "");

struct s_141050460_0; /* likely: accessed elsewhere (types.h) */

// 0x1410603c0 sub_1410603c0 (56 bytes)
// likely: the result (heuristic)
int32_t sub_1410603c0(struct s_1410603c0_0 *a1, struct s_141050460_0 *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = a1->f0x30_32;
    return sub_140fe3a20(*(uint64_u *)&g_142517c28, a2, a1->f0x28_64, v1 & 0x7fffffff, a1->f0x10_32, (uint8_t)(v1 >> 31), a3);
}
