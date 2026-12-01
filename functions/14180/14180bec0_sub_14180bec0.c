/* sub_14180bec0 @ 0x14180bec0
 * 24 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180bed1 ExitThread (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142080e98 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: ? sub_14180bec0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142080e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14180bec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180bec0_32) == 16, "");

// 0x14180bec0 sub_14180bec0 (24 bytes)
void sub_14180bec0(struct class_142080e98 *this)
{
    *(uint32_u *)(this->f0x8_64 + 12) = 2;
    ExitThread(0) /* likely */;
    __trap("bp");
}
