/* class_1420a0d28::vf0 @ 0x1418ed840
 * name: class_1420a0d28::vf0 (vtable); C name class_1420a0d28__vf0
 * 149 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418ed863 sub_1418ed430
 *   0x1418ed870 sub_14177bdf0
 *   0x1418ed87d sub_14177b830
 *   0x1418ed891 class_1420a0bf0::class_1420a0bf0 (2)
 *   0x1418ed8a3 sub_141747170
 *   0x1418ed8b2 (indirect)
 *   0x1418ed8c1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142072ab0 g_142072ab0 stored
 *   0x1420a0d28 g_1420a0d28 stored
 * class: class_1420a0d28 (slot 0, overrides class_1420a0bf0::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420a0d28 vtable_1420a0d28 [code]
 * interface:
 *   signature: i64@rax class_1420a0d28__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a0d28; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x1418ed840 class_1420a0d28__vf0 (149 bytes)
// likely: the result (heuristic)
struct class_1420a0d28 *class_1420a0d28__vf0(struct class_1420a0d28 *this, uint8_t a2)
{
    void *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420a0d28;
    sub_1418ed430(this);
    sub_14177bdf0((void *)this + 216);
    sub_14177b830((void *)this + 192);
    this->f0x38_64 = (uint64_t)&g_142072ab0;
    class_1420a0bf0__ctor_2((struct class_1420a0bf0 *)this);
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
