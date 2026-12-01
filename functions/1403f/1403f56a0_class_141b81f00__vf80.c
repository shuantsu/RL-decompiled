/* class_141b81f00::vf80 @ 0x1403f56a0
 * name: class_141b81f00::vf80 (vtable); C name class_141b81f00__vf80
 * 69 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403f56cc sub_1403ee7d0
 * tail calls:
 *   sub_1403ee360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b81f00 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141b81f00 vtable_141b81f00 [code]
 * interface:
 *   signature: void class_141b81f00__vf80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b81f00; /* likely: a class, its layout is in types.h; fields used here: f0x74_8, f0x75_8 */

struct s_1403f56a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[258];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403f56a0_1) == 259, "");

// 0x1403f56a0 class_141b81f00__vf80 (69 bytes)
// likely: that there is no result (heuristic)
void class_141b81f00__vf80(struct class_141b81f00 *this, struct s_1403f56a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_1403ee7d0(a2, this->f0x74_8, this->f0x75_8, a6, a7, 1);
    a2->f0x102_8 = 1;
    sub_1403ee360(a2); return;
}
