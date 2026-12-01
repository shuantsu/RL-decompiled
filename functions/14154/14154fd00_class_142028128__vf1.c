/* class_142028128::vf1 @ 0x14154fd00
 * name: class_142028128::vf1 (vtable); C name class_142028128__vf1
 * 153 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fd16 sub_14154eca0
 *   0x14154fd1f sub_14154ec20
 *   0x14154fd40 sub_141650600
 *   0x14154fd47 sub_141650390
 *   0x14154fd4f class_142027670::class_142027670 (3)
 *   0x14154fd6d (indirect)
 *   0x14154fd86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142028128 (slot 1, overrides class_142027670::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i64@rax class_142028128__vf1(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x58_32 */

// 0x14154fd00 class_142028128__vf1 (153 bytes)
// likely: the result (heuristic)
struct class_142028128 *class_142028128__vf1(struct class_142028128 *this, uint8_t a2)
{
    uint32_t v1;
    void *v2;

    sub_14154eca0((void *)this + 152);
    sub_14154ec20((void *)this + 120);
    v1 = this->f0x58_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 88);
        } else {
            sub_141650600((void *)this + 88);
        }
    }
    class_142027670__ctor_3((struct class_142027670 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v2 = *(ptr_u *)&g_14251f348;
            VCALL(v2, 12)(v2, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
