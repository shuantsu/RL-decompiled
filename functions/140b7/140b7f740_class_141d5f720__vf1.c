/* class_141d5f720::vf1 @ 0x140b7f740
 * name: class_141d5f720::vf1 (vtable); C name class_141d5f720__vf1
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7f75a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5f720 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141d5f720 vtable_141d5f720 [code]
 * interface:
 *   signature: void class_141d5f720__vf1(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f720; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140b7f740 class_141d5f720__vf1 (42 bytes)
// likely: that there is no result (heuristic)
void class_141d5f720__vf1(struct class_141d5f720 *this)
{
    void *v1;

    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1) /* likely */;
        this->f0x18_64 = 0;
    }
    return;
}
