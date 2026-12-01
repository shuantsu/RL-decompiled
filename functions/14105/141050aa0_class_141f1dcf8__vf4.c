/* class_141f1dcf8::vf4 @ 0x141050aa0
 * name: class_141f1dcf8::vf4 (vtable); C name class_141f1dcf8__vf4
 * 62 bytes, 5 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141050ac3 (indirect)
 *   0x141050ad3 void AK::MemoryMgr::Free(int, void*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1dcf8 g_141f1dcf8 stored
 * class: class_141f1dcf8 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141f1dcf8 vtable_141f1dcf8 [code]
 * interface:
 *   signature: void class_141f1dcf8__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1dcf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x141050aa0 class_141f1dcf8__vf4 (62 bytes)
// likely: that there is no result (heuristic)
void class_141f1dcf8__vf4(struct class_141f1dcf8 *this)
{
    void *v1;

    if (this != NULL) {
        this->vt = (void *)&g_141f1dcf8;
        v1 = (void *)this->f0x8_64;
        if (v1 != NULL) {
            VCALL(v1, 1)(v1) /* likely */;
            this->f0x8_64 = 0;
        }
        AK__MemoryMgr__Free(0) /* likely */;
    }
    return;
}
