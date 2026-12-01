/* class_141a60a38::~class_141a60a38 (deleting) @ 0x140270ab0
 * name: class_141a60a38::~class_141a60a38 (deleting) (vtable); C name class_141a60a38__deleting_dtor
 * 82 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140270abf class_141a60a38::~class_141a60a38
 *   0x140270ad3 sub_1402c4290
 *   0x140270aef void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a60a38 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141a60a38 vtable_141a60a38 [code]
 * interface:
 *   signature: i64@rax class_141a60a38__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x140270ab0 class_141a60a38__deleting_dtor (82 bytes)
// likely: the result (heuristic)
struct class_141a60a38 *class_141a60a38__deleting_dtor(struct class_141a60a38 *this, uint8_t a2)
{
    class_141a60a38__dtor(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
