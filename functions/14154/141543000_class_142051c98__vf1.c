/* class_142051c98::vf1 @ 0x141543000
 * name: class_142051c98::vf1 (vtable); C name class_142051c98__vf1
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154300f class_142051c18::class_142051c18
 *   0x14154302d (indirect)
 *   0x141543046 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051c98 (slot 1, overrides class_142051c18::vf1; also inherited by 102 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x142025318 vtable_142025318 [code]
 *   slot 1 of 0x142025438 vtable_142025438 [code]
 *   slot 1 of 0x142027710 vtable_142027710 [code]
 *   slot 1 of 0x142027b40 vtable_142027b40 [code]
 *   slot 1 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 1 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 1 of 0x142028ba8 vtable_142028ba8 [code]
 *   slot 1 of 0x142028d90 vtable_142028d90 [code]
 *   slot 1 of 0x142028f78 vtable_142028f78 [code]
 *   slot 1 of 0x1420293d8 vtable_1420293d8 [code]
 *   slot 1 of 0x142029e68 vtable_142029e68 [code]
 *   slot 1 of 0x14202a2d8 vtable_14202a2d8 [code]
 *   slot 1 of 0x14202fd20 vtable_14202fd20 [code]
 *   slot 1 of 0x14202fda0 vtable_14202fda0 [code]
 *   slot 1 of 0x14202fef8 vtable_14202fef8 [code]
 *   slot 1 of 0x142030020 vtable_142030020 [code]
 * interface:
 *   signature: i64@rax class_142051c98__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051c98; /* likely: a class, its layout is in types.h */

// 0x141543000 class_142051c98__vf1 (89 bytes)
// likely: the result (heuristic)
struct class_142051c98 *class_142051c98__vf1(struct class_142051c98 *this, uint8_t a2)
{
    void *v1;

    class_142051c18__ctor((struct class_142051c18 *)this);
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
