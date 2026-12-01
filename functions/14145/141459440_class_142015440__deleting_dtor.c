/* class_142015440::~class_142015440 (deleting) @ 0x141459440
 * name: class_142015440::~class_142015440 (deleting) (vtable); C name class_142015440__deleting_dtor
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145944f class_141dfa7f0::~class_141dfa7f0
 *   0x14145946d (indirect)
 *   0x141459486 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142015440 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x142015440 vtable_142015440 [code]
 *   slot 0 of 0x142015460 vtable_142015460 [code]
 *   slot 0 of 0x142015480 vtable_142015480 [code]
 *   slot 0 of 0x1420154a0 vtable_1420154a0 [code]
 *   slot 0 of 0x1420154c0 vtable_1420154c0 [code]
 * interface:
 *   signature: i64@rax class_142015440__deleting_dtor(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015440; /* likely: a class, its layout is in types.h */

// 0x141459440 class_142015440__deleting_dtor (89 bytes)
// likely: the result (heuristic)
struct class_142015440 *class_142015440__deleting_dtor(struct class_142015440 *this, uint8_t a2)
{
    void *v1;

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
