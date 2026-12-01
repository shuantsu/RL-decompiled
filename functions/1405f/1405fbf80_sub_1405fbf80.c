/* sub_1405fbf80 @ 0x1405fbf80
 * 26 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405fc760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405fbf80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405fbf80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405fbf80_0) == 16, "");

// 0x1405fbf80 sub_1405fbf80 (26 bytes)
void sub_1405fbf80(struct s_1405fbf80_0 *a1, int32_t a2)
{
    if (a2 <= (int32_t)a1->f0xc_32) {
        return;
    }
    a1->f0xc_32 = a2;
    sub_1405fc760(a1, a1->f0x8_32, (uint32_t)a2, 12); return;
}
