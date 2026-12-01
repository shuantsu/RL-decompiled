/* class_141e4b820::vf8 @ 0x140316e50
 * name: class_141e4b820::vf8 (vtable); C name class_141e4b820__vf8
 * 132 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140316e7b TryEnterCriticalSection (import)
 *   0x140316e88 EnterCriticalSection (import)
 *   0x140316ea4 LeaveCriticalSection (import)
 *   0x140316ead Sleep (import)
 *   0x140316eb7 LeaveCriticalSection (import)
 * tail calls:
 *   sub_140319bf0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141e4b820 (slot 8, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 8 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 8 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf8(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e4b820; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x80_32, f0x90_32 */

// 0x140316e50 class_141e4b820__vf8 (132 bytes)
// likely: that there is no result (heuristic)
void class_141e4b820__vf8(struct class_141e4b820 *this)
{
    uint64_t v1;

    for (;;) {
        v1 = this->f0x20_64 + 8;
        if ((uint32_t)TryEnterCriticalSection(v1) /* likely */ == 0) {
            EnterCriticalSection(v1) /* likely */;
        }
        if (this->f0x80_32 == 0 && this->f0x90_32 == 0) {
            LeaveCriticalSection(v1) /* likely */;
            sub_140319bf0(this); return;
        }
        LeaveCriticalSection(v1) /* likely */;
        Sleep(0.01f) /* likely */;
    }
}
