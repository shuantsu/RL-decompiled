/* class_142008610::vf17 @ 0x1413642a0
 * name: class_142008610::vf17 (vtable); C name class_142008610__vf17
 * 48 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413642b3 sub_141363ff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142008610 (slot 17, introduced)
 * vtable slots:
 *   slot 17 of 0x142008610 vtable_142008610 [code]
 * interface:
 *   signature: i8@rax class_142008610__vf17(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141363ff0_0; /* likely: accessed elsewhere (types.h) */

struct class_142008610; /* likely: a class, its layout is in types.h; fields used here: f0x30_8 */

// 0x1413642a0 class_142008610__vf17 (48 bytes)
// likely: the result (heuristic)
int8_t class_142008610__vf17(struct class_142008610 *this, struct s_141363ff0_0 *a2, uint64_t a3, uint64_t a4)
{
    if ((uint8_t)sub_141363ff0(a2, (void *)this + 40, a3, a4) == 0) {
        return 0;
    }
    this->f0x30_8 = this->f0x30_8 | 0x10;
    return 1;
}
