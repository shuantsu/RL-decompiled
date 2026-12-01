/* class_142051fa8::~class_142051fa8 (deleting) @ 0x14161b090
 * name: class_142051fa8::~class_142051fa8 (deleting) (vtable); C name class_142051fa8__deleting_dtor
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161b09f class_142051fa8::~class_142051fa8
 *   0x14161b0b4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051fa8 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142051fa8 vtable_142051fa8 [code]
 * interface:
 *   signature: i64@rax class_142051fa8__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h */

// 0x14161b090 class_142051fa8__deleting_dtor (55 bytes)
// likely: the result (heuristic)
struct class_142051fa8 *class_142051fa8__deleting_dtor(struct class_142051fa8 *this, uint64_t a2)
{
    class_142051fa8__dtor(this);
    if ((uint8_t)((uint32_t)a2 & 5) == 5) {
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
