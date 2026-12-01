/* class_1420251b0::vf1 @ 0x141542fa0
 * name: class_1420251b0::vf1 (vtable); C name class_1420251b0__vf1
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141542faf class_1420251b0::class_1420251b0 (2)
 *   0x141542fcd (indirect)
 *   0x141542fe6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420251b0 (slot 1, overrides class_142051b18::vf1; also inherited by 17 classes) [likely]
 * vtable slots:
 *   slot 1 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 1 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 1 of 0x142027790 vtable_142027790 [code]
 *   slot 1 of 0x142027ca8 vtable_142027ca8 [code]
 *   slot 1 of 0x142027ef8 vtable_142027ef8 [code]
 *   slot 1 of 0x142028440 vtable_142028440 [code]
 *   slot 1 of 0x142028910 vtable_142028910 [code]
 *   slot 1 of 0x142028a40 vtable_142028a40 [code]
 *   slot 1 of 0x142028c28 vtable_142028c28 [code]
 *   slot 1 of 0x142028e10 vtable_142028e10 [code]
 *   slot 1 of 0x142028ff8 vtable_142028ff8 [code]
 *   slot 1 of 0x142029ee8 vtable_142029ee8 [code]
 *   slot 1 of 0x1420554e0 vtable_1420554e0 [code]
 *   slot 1 of 0x142055768 vtable_142055768 [code]
 *   slot 1 of 0x142055978 vtable_142055978 [code]
 *   slot 1 of 0x142055b88 vtable_142055b88 [code]
 * interface:
 *   signature: i64@rax class_1420251b0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x141542fa0 class_1420251b0__vf1 (89 bytes)
// likely: the result (heuristic)
struct class_1420251b0 *class_1420251b0__vf1(struct class_1420251b0 *this, uint8_t a2)
{
    void *v1;

    class_1420251b0__ctor_2(this);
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
