/* class_142011a40::vf60 @ 0x1413e9170
 * name: class_142011a40::vf60 (vtable); C name class_142011a40__vf60
 * 61 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e9179 class_142011168::vf60
 *   0x1413e9191 (indirect)
 *   0x1413e919a (indirect)
 * tail calls:
 *   sub_1413d2660
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 60, overrides class_142011168::vf60) [likely]
 * vtable slots:
 *   slot 60 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {rcx}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413e9170 class_142011a40__vf60 (61 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf60(struct class_142011a40 *this)
{
    uint8_t v1;
    void *v2, *v3;

    class_142011168__vf60((struct class_142011168 *)this);
    v1 = this->f0x6d_8;
    if (v1 != 0) {
        v2 = (void *)this + ((uint64_t)v1 << 2);
        v3 = (void *)VCALL(v2, 2)(v2) /* likely */;
        VCALL(v3, 28)(v3) /* likely */;
    }
    sub_1413d2660(this); return;
}
