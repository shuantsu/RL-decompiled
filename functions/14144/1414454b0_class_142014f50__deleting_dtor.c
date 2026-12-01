/* class_142014f50::~class_142014f50 (deleting) @ 0x1414454b0
 * name: class_142014f50::~class_142014f50 (deleting) (vtable); C name class_142014f50__deleting_dtor
 * 101 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414454c3 class_1420082e0::class_1420082e0 (2)
 *   0x1414454cb class_141dfa7f0::~class_141dfa7f0
 *   0x1414454e9 (indirect)
 *   0x141445502 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142014f50 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142014f50 vtable_142014f50 [code]
 * interface:
 *   signature: i64@rax class_142014f50__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014f50; /* likely: a class, its layout is in types.h */

// 0x1414454b0 class_142014f50__deleting_dtor (101 bytes)
// likely: the result (heuristic)
struct class_142014f50 *class_142014f50__deleting_dtor(struct class_142014f50 *this, uint8_t a2)
{
    void *v1;

    class_1420082e0__ctor_2((struct class_1420082e0 *)((uint64_t)this + 24));
    class_141dfa7f0__dtor((struct class_141dfa7f0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
