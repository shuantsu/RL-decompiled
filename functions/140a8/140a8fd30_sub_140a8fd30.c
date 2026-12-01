/* sub_140a8fd30 @ 0x140a8fd30
 * 89 bytes, 5 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8fd78 atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142506e48 g_142506e48 write|addr 8
 *   0x142506e50 g_142506e50 read|write 4
 * interface:
 *   signature: i64@rax sub_140a8fd30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8fd30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8fd30_0) == 2784, "");

// 0x140a8fd30 sub_140a8fd30 (89 bytes)
// likely: the result (heuristic)
void *sub_140a8fd30(struct s_140a8fd30_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 <= 72) {
        return (void *)(a1->f0xad8_64 + 16 + ((int64_t)(int32_t)a2 << 5));
    }
    v1 = *(uint32_u *)&g_142506e50;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_142506e50 = v1 | 1;
        *(uint64_u *)&g_142506e48 = 0;
        atexit(sub_141a1f300);
    }
    return (void *)&g_142506e48;
}
