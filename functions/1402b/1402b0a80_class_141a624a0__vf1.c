/* class_141a624a0::vf1 @ 0x1402b0a80
 * name: class_141a624a0::vf1 (vtable); C name class_141a624a0__vf1
 * 159 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b0ab3 sub_1402c4290
 *   0x1402b0ad2 class_141a60b88::class_141a60b88 (2)
 *   0x1402b0ae6 sub_1402c4290
 *   0x1402b0b07 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a624a0 g_141a624a0 stored
 * class: class_141a624a0 (slot 1, overrides class_141a60b88::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141a624a0 vtable_141a624a0 [code]
 * interface:
 *   signature: i64@rax class_141a624a0__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a624a0; /* likely: a class, its layout is in types.h; fields used here: f0x224_64, f0x230_64, f0x238_8 */

// 0x1402b0a80 class_141a624a0__vf1 (159 bytes)
// likely: the result (heuristic)
struct class_141a624a0 *class_141a624a0__vf1(struct class_141a624a0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141a624a0;
    v1 = this->f0x230_64;
    if (v1 != 0 && this->f0x238_8 != 0) {
        sub_1402c4290(v1);
    }
    this->f0x238_8 = 1;
    this->f0x230_64 = 0;
    this->f0x224_64 = 0;
    class_141a60b88__ctor_2((struct class_141a60b88 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
