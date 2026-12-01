/* sub_141459d70 @ 0x141459d70
 * 84 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141459d86 sub_141459ad0
 * tail calls:
 *   sub_141459570
 *   sub_141459c50
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142015520 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141459d70(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015520; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x29_8 */

struct s_141459570_1; /* likely: accessed elsewhere (types.h) */

struct s_141459d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141459d70_32) == 20, "");

// 0x141459d70 sub_141459d70 (84 bytes)
// likely: that there is no result (heuristic)
void sub_141459d70(struct class_142015520 *this, uint8_t a2)
{
    this->f0x29_8 = a2;
    if (a2 == 0) {
        if (this->f0x18_32 == 1) {
            if (*(uint32_u *)(*(uint64_u *)this->f0x10_64 + 16) == 11) {
                sub_141459c50((void *)this + 16, 0); return;
            }
        }
    } else if (this->f0x18_32 == 0) {
        sub_141459570(this, sub_141459ad0()); return;
    }
    return;
}
