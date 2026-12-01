/* class_142023870::vf2 @ 0x14153abb0
 * name: class_142023870::vf2 (vtable); C name class_142023870__vf2
 * 132 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14153abe2 class_14201b088::~class_14201b088
 *   0x14153abea class_14201a638::class_14201a638 (2)
 *   0x14153ac08 (indirect)
 *   0x14153ac21 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142023870 g_142023870 stored
 *   0x1420238b8 g_1420238b8 stored
 *   0x142023960 g_142023960 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_142023870 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x142023870 vtable_142023870 [code]
 * interface:
 *   signature: i64@rax class_142023870__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142023870; /* likely: a class, its layout is in types.h */

// 0x14153abb0 class_142023870__vf2 (132 bytes)
// likely: the result (heuristic)
struct class_142023870 *class_142023870__vf2(struct class_142023870 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_142023870;
    this->class_14201a6b0_base.vt = (void *)&g_1420238b8;
    v1 = (void *)this + 104;
    *(ptr_u *)v1 = (void *)&g_142023960;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    class_14201a638__ctor_2((struct class_14201a638 *)this);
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
