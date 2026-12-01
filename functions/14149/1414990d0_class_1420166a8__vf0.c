/* class_1420166a8::vf0 @ 0x1414990d0
 * name: class_1420166a8::vf0 (vtable); C name class_1420166a8__vf0
 * 114 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414990f0 class_1420163c0::~class_1420163c0
 *   0x1414990f8 class_1420147b8::class_1420147b8 (2)
 *   0x141499116 (indirect)
 *   0x14149912f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420166a8 g_1420166a8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420166a8 (slot 0, overrides class_1420147b8::vf0) [likely]
 * vtable slots:
 *   slot 0 of 0x1420166a8 vtable_1420166a8 [code]
 * interface:
 *   signature: i64@rax class_1420166a8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420166a8; /* likely: a class, its layout is in types.h */

// 0x1414990d0 class_1420166a8__vf0 (114 bytes)
// likely: the result (heuristic)
struct class_1420166a8 *class_1420166a8__vf0(struct class_1420166a8 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_1420166a8;
    class_1420163c0__dtor((struct class_1420163c0 *)((uint64_t)this + 192));
    class_1420147b8__ctor_2((struct class_1420147b8 *)this);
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
