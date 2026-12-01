/* sub_141914fb0 @ 0x141914fb0
 * 22 bytes, 3 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_141914fd0
 *   sub_141915390
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141914fb0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141914fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141914fb0_0) == 12, "");

// 0x141914fb0 sub_141914fb0 (22 bytes)
// likely: that there is no result (heuristic)
void sub_141914fb0(struct s_141914fb0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (v1 == 1) {
        sub_141914fd0(a1); return;
    }
    if (v1 == 2) {
        sub_141915390(a1); return;
    }
    return;
}
