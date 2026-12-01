/* class_142010328::vf0 @ 0x1413c1140
 * name: class_142010328::vf0 (vtable); C name class_142010328__vf0
 * 89 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c114f class_141dfd8a0::class_141dfd8a0
 *   0x1413c116d (indirect)
 *   0x1413c1186 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142010328 (slot 0, overrides class_141dfda10::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142010328 vtable_142010328 [code]
 * interface:
 *   signature: i64@rax class_142010328__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010328; /* likely: a class, its layout is in types.h */

// 0x1413c1140 class_142010328__vf0 (89 bytes)
// likely: the result (heuristic)
struct class_142010328 *class_142010328__vf0(struct class_142010328 *this, uint8_t a2)
{
    void *v1;

    class_141dfd8a0__ctor((struct class_141dfd8a0 *)this);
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
