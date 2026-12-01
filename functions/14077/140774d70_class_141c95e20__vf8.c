/* class_141c95e20::vf8 @ 0x140774d70
 * name: class_141c95e20::vf8 (vtable); C name class_141c95e20__vf8
 * 72 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774d79 class_141b842f8::vf8
 *   0x140774d96 (indirect)
 * tail calls:
 *   sub_140765830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141c95e20 (slot 8, overrides class_141b842f8::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c95e20 vtable_141c95e20 [code]
 * interface:
 *   signature: void class_141c95e20__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95e20; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x258_64 */

// 0x140774d70 class_141c95e20__vf8 (72 bytes)
// likely: that there is no result (heuristic)
void class_141c95e20__vf8(struct class_141c95e20 *this)
{
    void *v1;

    class_141b842f8__vf8((struct class_141b842f8 *)this);
    v1 = (void *)this->f0x258_64;
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    VCALL(v1, 41)(v1) /* likely */;
    if (*(uint32_u *)&g_1423b8e18 != 0) {
        return;
    }
    sub_140765830(this); return;
}
