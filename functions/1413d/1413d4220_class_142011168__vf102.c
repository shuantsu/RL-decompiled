/* class_142011168::vf102 @ 0x1413d4220
 * name: class_142011168::vf102 (vtable); C name class_142011168__vf102
 * 104 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d4243 (indirect)
 *   0x1413d425a sub_14145f550
 *   0x1413d426b (indirect)
 * tail calls:
 *   sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 102, overrides class_142010d80::vf102; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 102 of 0x142011168 vtable_142011168 [code]
 *   slot 102 of 0x142011a40 vtable_142011a40 [code]
 *   slot 102 of 0x142052d08 vtable_142052d08 [code]
 *   slot 102 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: void class_142011168__vf102(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x8_32 */

// 0x1413d4220 class_142011168__vf102 (104 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_142011168__vf102(struct class_142011168 *this, uint64_t a2, uint64_t a3)
{
    if (this != NULL) {
        this->f0x8_32 = this->f0x8_32 + 1;
    }
    if ((uint8_t)this->vt->vf59(this) /* likely */ != 0) {
        sub_14145f550((void *)this + 216, a2, a3) /* likely */;
        this->vt->vf97(this, a2, a3) /* likely */;
    }
    sub_14135f720(this); return;
}
