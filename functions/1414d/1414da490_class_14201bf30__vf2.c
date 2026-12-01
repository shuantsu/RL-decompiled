/* class_14201bf30::vf2 @ 0x1414da490
 * name: class_14201bf30::vf2 (vtable); C name class_14201bf30__vf2
 * 144 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414da4c5 class_14201b088::~class_14201b088
 *   0x1414da4ce class_14201be08::~class_14201be08
 *   0x1414da4d6 class_14201a638::class_14201a638 (2)
 *   0x1414da4f4 (indirect)
 *   0x1414da50d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201bf30 g_14201bf30 stored
 *   0x14201bf78 g_14201bf78 stored
 *   0x14201c020 g_14201c020 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201bf30 (slot 2, overrides class_14201a758::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201bf30 vtable_14201bf30 [code]
 * interface:
 *   signature: i64@rax class_14201bf30__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201bf30; /* likely: a class, its layout is in types.h */

// 0x1414da490 class_14201bf30__vf2 (144 bytes)
// likely: the result (heuristic)
struct class_14201bf30 *class_14201bf30__vf2(struct class_14201bf30 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_14201bf30;
    this->class_14201a6b0_base.vt = (void *)&g_14201bf78;
    v1 = (void *)this + 152;
    *(ptr_u *)v1 = (void *)&g_14201c020;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    class_14201be08__dtor((struct class_14201be08 *)((uint64_t)this + 104));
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
