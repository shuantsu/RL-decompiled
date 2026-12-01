/* class_141d42218::vf19 @ 0x140aff510
 * name: class_141d42218::vf19 (vtable); C name class_141d42218__vf19
 * 62 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aff519 class_141b842f8::vf19
 *   0x140aff52b sub_140afe370
 * tail calls:
 *   sub_140af3ff0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 19, overrides class_141b842f8::vf19; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141d42218 vtable_141d42218 [code]
 *   slot 19 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 19 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x2d0_8, f0x2d0_32 */

struct s_14053fe70_1; /* likely: accessed elsewhere (types.h) */

// 0x140aff510 class_141d42218__vf19 (62 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf19(struct class_141d42218 *this, struct s_14053fe70_1 *a2)
{
    class_141b842f8__vf19((struct class_141b842f8 *)this, a2);
    this->f0x2d0_32 = this->f0x2d0_32 | 0x40000;
    sub_140afe370(this);
    if ((this->f0x2d0_8 & 1) == 0) {
        return;
    }
    sub_140af3ff0(this, 0); return;
}
