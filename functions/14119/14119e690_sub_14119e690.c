/* sub_14119e690 @ 0x14119e690
 * 83 bytes, 6 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119e695 __chkstk
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14119e690(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14119e690_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119e690_0) == 40, "");

// 0x14119e690 sub_14119e690 (83 bytes)
// likely: the result (heuristic)
uint64_t sub_14119e690(struct s_14119e690_0 *a1)
{
    uint64_t v1, v2, v3;
    uint32_t v4;

    __chkstk();
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a1->f0x10_64;
    v4 = a1->f0x18_32;
    if (v4 == 0 || v4 == 1) {
        return ((fn_t)a1->f0x20_64)(v1, v2, v3, v1 + 7208) /* likely */;
    }
    if (v4 == 2) {
        return ((fn_t)a1->f0x20_64)(v1, v2, v3) /* likely */;
    }
    return 0xffffffff;
}
