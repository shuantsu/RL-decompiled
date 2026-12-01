/* class_141e4b820::vf11 @ 0x140323360
 * name: class_141e4b820::vf11 (vtable); C name class_141e4b820__vf11
 * 108 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140323384 TryEnterCriticalSection (import)
 *   0x140323391 EnterCriticalSection (import)
 *   0x1403233aa (indirect)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e4b820 (slot 11, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 11 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 11 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf11(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x88_64, f0xb0_32 */

// 0x140323360 class_141e4b820__vf11 (108 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf11(struct class_141e4b820 *this, int32_t a2)
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x20_64 + 8;
    if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
        EnterCriticalSection(v1) /* likely */;
    }
    if (a2 < (int32_t)this->f0xb0_32) {
        v2 = (void *)this->f0x88_64;
        VCALL(v2, 2)(v2) /* likely */;
    }
    this->f0xb0_32 = a2;
    LeaveCriticalSection(v1) /* likely */; return;
}
