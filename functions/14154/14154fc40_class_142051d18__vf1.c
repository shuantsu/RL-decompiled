/* class_142051d18::vf1 @ 0x14154fc40
 * name: class_142051d18::vf1 (vtable); C name class_142051d18__vf1
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fc4f class_142051c18::class_142051c18 (2)
 *   0x14154fc6d (indirect)
 *   0x14154fc86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051d18 (slot 1, overrides class_142051bb8::vf1; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x142027d70 vtable_142027d70 [code]
 *   slot 1 of 0x142051d18 vtable_142051d18 [code]
 *   slot 1 of 0x142055ed8 vtable_142055ed8 [code]
 * interface:
 *   signature: i64@rax class_142051d18__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051d18; /* likely: a class, its layout is in types.h */

// 0x14154fc40 class_142051d18__vf1 (89 bytes)
// likely: the result (heuristic)
struct class_142051d18 *class_142051d18__vf1(struct class_142051d18 *this, uint8_t a2)
{
    void *v1;

    class_142051c18__ctor_2((struct class_142051c18 *)this);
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
