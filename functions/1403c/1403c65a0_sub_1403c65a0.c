/* sub_1403c65a0 @ 0x1403c65a0
 * 22 bytes, 3 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c65aa terminate (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1403c65a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rax, xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c65a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c65a0_0) == 12, "");

// 0x1403c65a0 sub_1403c65a0 (22 bytes)
void sub_1403c65a0(struct s_1403c65a0_0 *a1)
{
    if (a1->f0x8_32 == 0) {
        return;
    }
    terminate() /* likely */;
    __trap("bp");
}
