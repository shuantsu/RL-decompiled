/* class_14201bc88::vf2 @ 0x1414d9f70
 * name: class_14201bc88::vf2 (vtable); C name class_14201bc88__vf2
 * 132 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d9fa2 class_14201b088::~class_14201b088
 *   0x1414d9faa class_14201a638::class_14201a638 (2)
 *   0x1414d9fc8 (indirect)
 *   0x1414d9fe1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201bc88 g_14201bc88 stored
 *   0x14201bcd0 g_14201bcd0 stored
 *   0x14201bd78 g_14201bd78 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201bc88 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201bc88 vtable_14201bc88 [code]
 * interface:
 *   signature: i64@rax class_14201bc88__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201bc88; /* likely: a class, its layout is in types.h */

// 0x1414d9f70 class_14201bc88__vf2 (132 bytes)
// likely: the result (heuristic)
struct class_14201bc88 *class_14201bc88__vf2(struct class_14201bc88 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_14201bc88;
    this->class_14201a6b0_base.vt = (void *)&g_14201bcd0;
    v1 = (void *)this + 120;
    *(ptr_u *)v1 = (void *)&g_14201bd78;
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
