/* class_142055c50::vf1 @ 0x141676770
 * name: class_142055c50::vf1 (vtable); C name class_142055c50__vf1
 * 112 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141676783 sub_141675a90
 *   0x141676796 class_142027670::class_142027670 (3)
 *   0x1416767b4 (indirect)
 *   0x1416767cd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420555a8 g_1420555a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142055c50 (slot 1, overrides class_142027670::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142055c50 vtable_142055c50 [code]
 * interface:
 *   signature: i64@rax class_142055c50__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142055c50; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141676770 class_142055c50__vf1 (112 bytes)
// likely: the result (heuristic)
struct class_142055c50 *class_142055c50__vf1(struct class_142055c50 *this, uint8_t a2)
{
    void *v1;

    sub_141675a90((void *)this + 88);
    this->f0x40_64 = (uint64_t)&g_1420555a8;
    class_142027670__ctor_3((struct class_142027670 *)this);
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
