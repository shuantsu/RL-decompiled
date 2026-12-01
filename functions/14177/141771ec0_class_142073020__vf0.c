/* class_142073020::vf0 @ 0x141771ec0
 * name: class_142073020::vf0 (vtable); C name class_142073020__vf0
 * 142 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141771eea sub_141747170
 *   0x141771efa (indirect)
 *   0x141771f0a class_1420748e8::class_1420748e8 (2)
 *   0x141771f1c sub_141747170
 *   0x141771f2b (indirect)
 *   0x141771f3a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142073020 g_142073020 stored
 * class: class_142073020 (slot 0, overrides class_1420748e8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x142073020 vtable_142073020 [code]
 * interface:
 *   signature: i64@rax class_142073020__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142073020; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141771ec0 class_142073020__vf0 (142 bytes)
// likely: the result (heuristic)
struct class_142073020 *class_142073020__vf0(struct class_142073020 *this, uint8_t a2)
{
    void *v1, *v2;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    this->vt = (void *)&g_142073020;
    if (this->f0x10_64 != 0) {
        v1 = (void *)sub_141747170();
        VCALL(v1, 3)(v1, this->f0x10_64) /* likely */;
        this->f0x10_64 = 0;
    }
    class_1420748e8__ctor_2((struct class_1420748e8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            v2 = (void *)sub_141747170();
            VCALL(v2, 3)(v2, this) /* likely */;
        }
    }
    return this;
}
