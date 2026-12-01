/* sub_1401aa390 @ 0x1401aa390
 * 115 bytes, 4 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c9280, unwind sub_1419c9290, unwind sub_1419c92a0, unwind sub_1419c92b0, unwind sub_1419c92d0, unwind sub_1419c92f0, unwind sub_1419c9310, unwind sub_1419c9330 (+1)
 * calls:
 *   0x1401aa3a2 sub_140942d60
 *   0x1401aa3bd sub_140434250
 *   0x1401aa3d1 sub_140550b60
 *   0x1401aa3e8 (indirect)
 *   0x1401aa3ed sub_14054abe0
 * tail calls:
 *   atexit
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141c2a228 g_141c2a228 stored
 *   0x1422c8970 g_1422c8970 read|write|arg 8
 *   0x1422c8990 g_1422c8990 read|write 4
 *   0x1422c8bd8 g_1422c8bd8 arg
 *   0x1422c8be8 g_1422c8be8 arg
 * interface:
 *   signature: void sub_1401aa390()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401aa390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401aa390_32) == 56, "");

// 0x1401aa390 sub_1401aa390 (115 bytes)
// likely: that there is no result (heuristic)
void sub_1401aa390(void)
{
    *(uint32_u *)&g_1422c8990 = *(uint32_u *)&g_1422c8990 & 0xfffffffe;
    sub_140942d60(&g_1422c8bd8);
    *(ptr_u *)&g_1422c8970 = (void *)&g_141b8bcf8;
    sub_140434250(&g_1422c8be8);
    *(ptr_u *)&g_1422c8970 = (void *)&g_141c2a228;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0(&g_1422c8970);
    } else {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1422c8970 + 48))(&g_1422c8970) /* likely */;
    }
    atexit(sub_141a0e830); return;
}
