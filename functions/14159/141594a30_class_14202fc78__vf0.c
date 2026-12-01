/* class_14202fc78::vf0 @ 0x141594a30
 * name: class_14202fc78::vf0 (vtable); C name class_14202fc78__vf0
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594a48 class_142037010::vf0
 *   0x141594a5b (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14202fc78 (slot 0, overrides class_142037010::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x14202fc78 vtable_14202fc78 [code]
 * interface:
 *   signature: void class_14202fc78__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14202fc78; /* likely: a class, its layout is in types.h; fields used here: f0x58_64 */

// 0x141594a30 class_14202fc78__vf0 (61 bytes)
// likely: that there is no result (heuristic)
void class_14202fc78__vf0(struct class_14202fc78 *this, uint64_t a2, uint64_t a3)
{
    class_142037010__vf0((struct class_142037010 *)this, a2, a3);
    if (this->f0x58_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 88) /* likely */;
    }
    return;
}
