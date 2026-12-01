/* sub_1405674e0 @ 0x1405674e0
 * 14 bytes, 2 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_14054ace0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405674e0(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405674e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405674e0_0) == 276, "");

// 0x1405674e0 sub_1405674e0 (14 bytes)
void sub_1405674e0(struct s_1405674e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x110_32;
    a1->f0x110_32 = v1 - 1;
    if (v1 == 1) {
        sub_14054ace0(a1); return;
    }
    return;
}
