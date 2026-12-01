/* class_14201e508::vf2 @ 0x1414d95c0
 * name: class_14201e508::vf2 (vtable); C name class_14201e508__vf2
 * 135 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d95f5 class_14201b088::~class_14201b088
 *   0x1414d95fd class_14201e418::class_14201e418 (3)
 *   0x1414d961b (indirect)
 *   0x1414d9634 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201e508 g_14201e508 stored
 *   0x14201e550 g_14201e550 stored
 *   0x14201e5f8 g_14201e5f8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201e508 (slot 2, overrides class_14201e418::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201e508 vtable_14201e508 [code]
 * interface:
 *   signature: i64@rax class_14201e508__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201e508; /* likely: a class, its layout is in types.h */

// 0x1414d95c0 class_14201e508__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_14201e508 *class_14201e508__vf2(struct class_14201e508 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_14201e508;
    this->class_14201a6b0_base.vt = (void *)&g_14201e550;
    v1 = (void *)this + 152;
    *(ptr_u *)v1 = (void *)&g_14201e5f8;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    class_14201e418__ctor_3((struct class_14201e418 *)this);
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
