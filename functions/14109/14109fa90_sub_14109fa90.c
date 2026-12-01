/* sub_14109fa90 @ 0x14109fa90
 * 49 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14109faa8 sub_14109fa90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14109fa90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14109fa90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[38];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109fa90_0) == 55, "");

// 0x14109fa90 sub_14109fa90 (49 bytes)
void sub_14109fa90(struct s_14109fa90_0 *a1)
{
    uint64_t v1;

    if (a1->f0x36_8 != 0) {
        a1->f0x36_8 = 1;
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_14109fa90(v1) /* likely */;
    }
    a1->f0x36_8 = 1;
    return;
}
