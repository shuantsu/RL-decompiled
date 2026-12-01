/* class_141dff4a8::vf10 @ 0x140cf1350
 * name: class_141dff4a8::vf10 (vtable); C name class_141dff4a8__vf10
 * 98 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf136d EnterCriticalSection (import)
 *   0x140cf137c (indirect)
 *   0x140cf1397 (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dff4a8 (slot 10, overrides class_141dfd610::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: void class_141dff4a8__vf10(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x38_32 */

// 0x140cf1350 class_141dff4a8__vf10 (98 bytes)
// likely: that there is no result (heuristic)
void class_141dff4a8__vf10(struct class_141dff4a8 *this)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x20_64 + 24;
    EnterCriticalSection(v1) /* likely */;
    this->vt->vf11__purecall(this, 0) /* likely */;
    this->f0x38_32 = 3;
    v2 = (void *)this->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 24)(v2, 1) /* likely */;
    }
    LeaveCriticalSection(v1) /* likely */; return;
}
