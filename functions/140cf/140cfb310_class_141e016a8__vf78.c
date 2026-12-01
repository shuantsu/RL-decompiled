/* class_141e016a8::vf78 @ 0x140cfb310
 * name: class_141e016a8::vf78 (vtable); C name class_141e016a8__vf78
 * 54 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfb32e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e016a8 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141e016a8 vtable_141e016a8 [code]
 * interface:
 *   signature: f32@xmm0 class_141e016a8__vf78(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141e016a8::vf9 at 0x140cfa574, through class_141e016a8::vf78
 */
struct class_141e016a8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_8, f0x80_64 */

// 0x140cfb310 class_141e016a8__vf78 (54 bytes)
// likely: the result (heuristic)
float class_141e016a8__vf78(struct class_141e016a8 *this)
{
    void *v1, *v2;

    v1 = (void *)this + 96;
    if ((this->f0x78_8 & 0x40) != 0) {
        v2 = (void *)this->f0x70_64;
        VCALL(v2, 2)(v2, v1, this->f0x80_64) /* likely */;
    }
    *(uint128_u *)v1 = 0;
    *(uint128_u *)&this->f0x70_64 = 0;
    *(uint128_u *)&this->f0x80_64 = 0;
    return 0.0f;
}
