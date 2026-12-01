/* sub_141459130 @ 0x141459130
 * 22 bytes, 4 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1413793c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141459130(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141459130_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459130_1) == 16, "");

// 0x141459130 sub_141459130 (22 bytes)
void sub_141459130(uint64_t a1, struct s_141459130_1 *a2, uint32_t a3)
{
    uint64_t v1;

    if (a3 != 1) {
        v1 = a2->f0x8_64;
        a2->f0x8_64 = v1 - 1;
        if (v1 == 1) {
            sub_1413793c0(a2); return;
        }
    }
    return;
}
