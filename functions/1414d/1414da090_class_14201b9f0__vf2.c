/* class_14201b9f0::vf2 @ 0x1414da090
 * name: class_14201b9f0::vf2 (vtable); C name class_14201b9f0__vf2
 * 141 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414da0c2 class_14201b088::~class_14201b088
 *   0x1414da0cb sub_1413b8890
 *   0x1414da0d3 class_14201a638::class_14201a638 (2)
 *   0x1414da0f1 (indirect)
 *   0x1414da10a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b9f0 g_14201b9f0 stored
 *   0x14201ba60 g_14201ba60 stored
 *   0x14201bb08 g_14201bb08 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201b9f0 (slot 2, overrides class_14201b8d8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201b9f0 vtable_14201b9f0 [code]
 * interface:
 *   signature: i64@rax class_14201b9f0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b9f0; /* likely: a class, its layout is in types.h */

// 0x1414da090 class_14201b9f0__vf2 (141 bytes)
// likely: the result (heuristic)
struct class_14201b9f0 *class_14201b9f0__vf2(struct class_14201b9f0 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_14201b9f0;
    this->class_14201a6b0_base.vt = (void *)&g_14201ba60;
    v1 = (void *)this + 112;
    *(ptr_u *)v1 = (void *)&g_14201bb08;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    sub_1413b8890((void *)this + 104);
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
