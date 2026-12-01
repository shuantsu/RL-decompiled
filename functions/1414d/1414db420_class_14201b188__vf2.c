/* class_14201b188::vf2 @ 0x1414db420
 * name: class_14201b188::vf2 (vtable); C name class_14201b188__vf2
 * 132 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414db452 class_14201b088::~class_14201b088
 *   0x1414db45a class_14201a638::class_14201a638 (2)
 *   0x1414db478 (indirect)
 *   0x1414db491 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b090 g_14201b090 stored
 *   0x14201b0d8 g_14201b0d8 stored
 *   0x14201b180 g_14201b180 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14201b188 (slot 2, overrides class_14201b090::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x14201b188 vtable_14201b188 [code]
 * interface:
 *   signature: i64@rax class_14201b188__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201b188; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

// 0x1414db420 class_14201b188__vf2 (132 bytes)
// likely: the result (heuristic)
struct class_14201b188 *class_14201b188__vf2(struct class_14201b188 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_14201b090;
    this->class_14201a6b0_base.vt = (void *)&g_14201b0d8;
    this->f0x68_64 = (uint64_t)&g_14201b180;
    class_14201b088__dtor((struct class_14201b088 *)&this->f0x68_64);
    class_14201a638__ctor_2((struct class_14201a638 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            v1 = *(ptr_u *)&g_14251f348;
            VCALL(v1, 12)(v1, this) /* likely */;
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
