/* sub_140949160 @ 0x140949160
 * 58 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140949172 sub_1403963c0
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141cea108 u"**** MemLeakCheck ****"
 *   0x141cea138 u"MemLeakCheck"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140949160()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140949160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140949160_32) == 104, "");

// 0x140949160 sub_140949160 (58 bytes)
// likely: that there is no result (heuristic)
void sub_140949160(void)
{
    void *v1;

    sub_1403963c0(*(uint64_u *)&g_1422b1420, u"**** MemLeakCheck ****") /* likely */;
    v1 = (void *)(*(uint64_u *)&g_1424fb810 + 96);
    VCALL(v1, 0)(v1, u"MemLeakCheck", *(uint64_u *)&g_1422b1420) /* likely */; return;
}
