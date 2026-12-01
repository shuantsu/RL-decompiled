/* class_142030880::vf0 @ 0x141594c30
 * name: class_142030880::vf0 (vtable); C name class_142030880__vf0
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594c48 class_142037010::vf0
 *   0x141594c5b (indirect)
 *   0x141594c6b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142030880 (slot 0, overrides class_142037010::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142030880 vtable_142030880 [code]
 * interface:
 *   signature: void class_142030880__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142030880; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x141594c30 class_142030880__vf0 (77 bytes)
// likely: that there is no result (heuristic)
void class_142030880__vf0(struct class_142030880 *this, uint64_t a2, uint64_t a3)
{
    class_142037010__vf0((struct class_142037010 *)this, a2, a3);
    if (this->f0x60_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 96) /* likely */;
    }
    if (this->f0x68_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 104) /* likely */;
    }
    return;
}
