/* sub_140503e20 @ 0x140503e20
 * 86 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503e65 atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f5ed8 g_1424f5ed8 write|addr 8
 *   0x1424f5ee0 g_1424f5ee0 write 8
 *   0x1424f5ee8 g_1424f5ee8 read|write 4
 * interface:
 *   signature: i64@rax sub_140503e20(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140503e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503e20_0) == 152, "");

// 0x140503e20 sub_140503e20 (86 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140503e20(struct s_140503e20_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        return v1 + 296;
    }
    v2 = *(uint32_u *)&g_1424f5ee8;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424f5ee8 = v2 | 1;
        *(uint64_u *)&g_1424f5ed8 = 0;
        *(uint64_u *)&g_1424f5ee0 = 0;
        atexit(sub_141a07b50);
    }
    return (void *)&g_1424f5ed8;
}
