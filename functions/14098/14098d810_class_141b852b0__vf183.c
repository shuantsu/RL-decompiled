/* class_141b852b0::vf183 @ 0x14098d810
 * name: class_141b852b0::vf183 (vtable); C name class_141b852b0__vf183
 * 66 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d848 sub_14091b6c0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * class: class_141b852b0 (slot 183, introduced; also inherited by 12 classes)
 * vtable slots:
 *   slot 183 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 183 of 0x141b86860 vtable_141b86860 [code]
 *   slot 183 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 183 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 183 of 0x141bace08 vtable_141bace08 [code]
 *   slot 183 of 0x141c01358 vtable_141c01358 [code]
 *   slot 183 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 183 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 183 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 183 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 183 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 183 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 183 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: void class_141b852b0__vf183(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x288_64 */

struct s_14091b6c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14091b6c0_2; /* likely: accessed elsewhere (types.h) */

struct s_14091b6c0_3; /* likely: accessed elsewhere (types.h) */

struct s_14091b6c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14098d810 class_141b852b0__vf183 (66 bytes)
// likely: that there is no result (heuristic)
void class_141b852b0__vf183(struct class_141b852b0 *this, struct s_14091b6c0_1 *a2, struct s_14091b6c0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    sub_14091b6c0(this->f0x288_64, a2, a3, this->f0x90_64, a4, a5, a6, a7);
    return;
}
