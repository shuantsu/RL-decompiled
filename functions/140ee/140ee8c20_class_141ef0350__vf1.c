/* class_141ef0350::vf1 @ 0x140ee8c20
 * name: class_141ef0350::vf1 (vtable); C name class_141ef0350__vf1
 * 79 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee8c3d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140ee8c46 sub_140ee9800
 *   0x140ee8c4b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0350 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0350 vtable_141ef0350 [code]
 * interface:
 *   signature: i64@rax class_141ef0350__vf1(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef0350; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x28_64 */

// 0x140ee8c20 class_141ef0350__vf1 (79 bytes)
// likely: the result (heuristic)
uint64_t class_141ef0350__vf1(struct class_141ef0350 *this)
{
    uint64_t v1;
    void *v2;

    AK__TempAlloc__DumpTempAllocsToFile();
    v1 = sub_140ee9800((void *)this + 8);
    AK__TempAlloc__DumpTempAllocsToFile();
    this->f0x20_32 = this->f0x20_32 - 1;
    v2 = (void *)this->f0x28_64;
    if (v2 == NULL) {
        return v1;
    }
    return VCALL(v2, 2)(v2) /* likely */;
}
