/* class_141ca7270::vf79 @ 0x14082ced0
 * name: class_141ca7270::vf79 (vtable); C name class_141ca7270__vf79
 * 85 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082cef6 (indirect)
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca7270 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 79 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 79 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca7270; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

// 0x14082ced0 class_141ca7270__vf79 (85 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf79(struct class_141ca7270 *this, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)(uint64_t)this->vt;
    this->f0x78_64 = (uint64_t)a2;
    v2 = *(uint64_u *)(v1 + 640);
    if (a2 == NULL) {
        ((fn_t)v2)(this, 0) /* likely */; return;
    }
    ((fn_t)v2)(this, VCALL(a2, 0)(a2) /* likely */) /* likely */; return;
}
