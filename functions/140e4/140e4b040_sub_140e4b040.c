/* sub_140e4b040 @ 0x140e4b040
 * 150 bytes, 1 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4b061 sub_1403a9c70
 *   0x140e4b072 (indirect)
 *   0x140e4b08b sub_1403a9c70
 *   0x140e4b09c (indirect)
 *   0x140e4b0b5 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142512b20 g_142512b20 read 8
 *   0x142512d78 g_142512d78 read 8
 *   0x1425130b8 g_1425130b8 read 8
 * interface:
 *   signature: void sub_140e4b040(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4b040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4b040_0) == 8, "");

// 0x140e4b040 sub_140e4b040 (150 bytes)
// likely: that there is no result (heuristic)
void sub_140e4b040(struct s_140e4b040_0 *a1)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v1)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512d78, 0), 0, 0) /* likely */;
    v2 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512b20, 0), 0, 0) /* likely */;
    v3 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v3)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_1425130b8, 0), 0, 0) /* likely */; return;
}
