/* class_142098900::vf113 @ 0x14189acd0
 * name: class_142098900::vf113 (vtable); C name class_142098900__vf113
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189ace9 class_142098900::class_142098900 (2)
 *   0x14189ad08 (indirect)
 *   0x14189ad16 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142098900 (slot 113, overrides class_142093a48::vf113) [likely]
 * vtable slots:
 *   slot 113 of 0x142098900 vtable_142098900 [code]
 * interface:
 *   signature: i64@rax class_142098900__vf113(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142098900::vf10 at 0x14189a07d, through class_142098900::vf113
 */
struct class_142098900; /* likely: a class, its layout is in types.h */

// 0x14189acd0 class_142098900__vf113 (90 bytes)
// likely: the result (heuristic)
struct class_142098900 *class_142098900__vf113(struct class_142098900 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_142098900__ctor_2(this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = *(ptr_u *)&g_1425578d0;
            VCALL(v1, 5)(v1, this) /* likely */;
        }
    }
    return this;
}
