/* class_142074788::vf0 @ 0x141797290
 * name: class_142074788::vf0 (vtable); C name class_142074788__vf0
 * 93 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417972a9 class_1420746c8::class_1420746c8 (3)
 *   0x1417972bb sub_141747170
 *   0x1417972ca (indirect)
 *   0x1417972d9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142074788 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142074788 vtable_142074788 [code]
 * interface:
 *   signature: i64@rax class_142074788__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142074788; /* likely: a class, its layout is in types.h */

// 0x141797290 class_142074788__vf0 (93 bytes)
// likely: the result (heuristic)
struct class_142074788 *class_142074788__vf0(struct class_142074788 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    class_1420746c8__ctor_3((struct class_1420746c8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v1 = (void *)sub_141747170();
            VCALL(v1, 3)(v1, this) /* likely */;
        }
    }
    return this;
}
