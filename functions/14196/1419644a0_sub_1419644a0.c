/* sub_1419644a0 @ 0x1419644a0
 * 45 bytes, 3 blocks, 11 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1418560e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142090f38 "Internal error: %s: \n"
 *   0x1420a56e0 "PxcHeightField::setMaterialIndexHighBits: Only the upper nin..."
 * interface:
 *   signature: void sub_1419644a0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419644a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419644a0_0) == 22, "");

// 0x1419644a0 sub_1419644a0 (45 bytes)
// likely: that there is no result (heuristic)
void sub_1419644a0(struct s_1419644a0_0 *a1, uint16_t a2, uint64_t a3, uint64_t a4)
{
    a1->f0x14_16 = a2;
    if ((a2 & 0xff80) == a2) {
        return;
    }
    sub_1418560e0(3, "Internal error: %s: \n", "PxcHeightField::setMaterialIndexHighBits: Only the upper nine bits may be set!", a4); return;
}
