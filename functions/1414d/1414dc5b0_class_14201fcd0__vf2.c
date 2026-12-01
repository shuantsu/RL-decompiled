/* class_14201fcd0::vf2 @ 0x1414dc5b0
 * name: class_14201fcd0::vf2 (vtable); C name class_14201fcd0__vf2
 * 174 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dc5fb (indirect)
 *   0x1414dc602 sub_1413d2830
 *   0x1414dc60a class_14201a638::class_14201a638 (2)
 *   0x1414dc628 (indirect)
 *   0x1414dc646 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201fcd0 g_14201fcd0 stored
 *   0x14201fd18 g_14201fd18 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201fcd0 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201fcd0 vtable_14201fcd0 [code]
 * interface:
 *   signature: i64@rax class_14201fcd0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201fcd0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x80_64 */

// 0x1414dc5b0 class_14201fcd0__vf2 (174 bytes)
// likely: the result (heuristic)
struct class_14201fcd0 *class_14201fcd0__vf2(struct class_14201fcd0 *this, uint8_t a2)
{
    void *v1, *v2, *v4, *v5;
    uint32_t v3;

    this->vt = (void *)&g_14201fcd0;
    this->f0x20_64 = (uint64_t)&g_14201fd18;
    v1 = (void *)(this->f0x80_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    sub_1413d2830((void *)this + 104);
    class_14201a638__ctor_2((struct class_14201a638 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
