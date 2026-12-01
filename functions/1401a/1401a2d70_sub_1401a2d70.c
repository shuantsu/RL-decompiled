/* sub_1401a2d70 @ 0x1401a2d70
 * 143 bytes, 3 blocks, 22 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3f7c g_1422c3f7c addr
 *   0x1422c42a4 g_1422c42a4 write 4
 *   0x1422c42a8 g_1422c42a8 write 4
 *   0x1422c42ac g_1422c42ac write 8
 *   0x1422c42bc g_1422c42bc write 8
 *   0x1422c42c4 g_1422c42c4 write 8
 *   0x1422c42d0 g_1422c42d0 write 8
 *   0x1422c42d8 g_1422c42d8 write 8
 *   0x1422c42e0 g_1422c42e0 write 4
 * interface:
 *   signature: void sub_1401a2d70()  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401a2d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a2d70_32) == 16, "");

// 0x1401a2d70 sub_1401a2d70 (143 bytes)
// likely: that there is no result (heuristic)
void sub_1401a2d70(void)
{
    struct s_1401a2d70_32 *v1;
    uint64_t v2;

    v1 = (struct s_1401a2d70_32 *)&g_1422c3f7c;
    v2 = 29;
    do {
        *(uint32_u *)((void *)v1 - 8) = 0;
        *(uint64_u *)((void *)v1 - 4) = 12;
        v1->f0x4_32 = 3;
        v1->f0x8_32 = 0xffffffff;
        v1->f0xc_32 = 1;
        v1 = (void *)v1 + 24;
        v2 = v2 - 1;
    } while (v2 != 0);
    *(uint32_u *)&g_1422c42a4 = 0x449c4000;
    *(uint32_u *)&g_1422c42a8 = 0x437a0000;
    *(uint64_u *)&g_1422c42ac = 0x3fe00000;
    *(uint64_u *)&g_1422c42bc = 0x3f800000;
    *(uint64_u *)&g_1422c42c4 = 0;
    *(uint64_u *)&g_1422c42d0 = 0;
    *(uint64_u *)&g_1422c42d8 = 0;
    *(uint32_u *)&g_1422c42e0 = 105;
    atexit(sub_141a0b7e0); return;
}
