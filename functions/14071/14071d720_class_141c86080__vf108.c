/* class_141c86080::vf108 @ 0x14071d720
 * name: class_141c86080::vf108 (vtable); C name class_141c86080__vf108
 * 22 bytes, 1 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c86080 (slot 108, introduced)
 * vtable slots:
 *   slot 108 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf108(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c86080::vf109 at 0x140703ae3, through class_141c86080::vf108
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

// 0x14071d720 class_141c86080__vf108 (22 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf108(struct class_141c86080 *this, int32_t a2, void *a3)
{
    *(uint64_u *)(this->f0xf8_64 + (int64_t)a2 * 12) = *(uint64_u *)a3;
    return;
}
