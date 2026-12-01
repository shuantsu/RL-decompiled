/* sub_140503e80 @ 0x140503e80
 * 86 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140503ec5 atexit
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f5ef0 g_1424f5ef0 write|addr 8
 *   0x1424f5ef8 g_1424f5ef8 write 8
 *   0x1424f5f00 g_1424f5f00 read|write 4
 * interface:
 *   signature: i64@rax sub_140503e80(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140503e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140503e80_0) == 152, "");

// 0x140503e80 sub_140503e80 (86 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140503e80(struct s_140503e80_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a1->f0x90_64;
    if (v1 != NULL) {
        return v1 + 312;
    }
    v2 = *(uint32_u *)&g_1424f5f00;
    if (((uint8_t)v2 & 1) == 0) {
        *(uint32_u *)&g_1424f5f00 = v2 | 1;
        *(uint64_u *)&g_1424f5ef0 = 0;
        *(uint64_u *)&g_1424f5ef8 = 0;
        atexit(sub_141a07be0);
    }
    return (void *)&g_1424f5ef0;
}
