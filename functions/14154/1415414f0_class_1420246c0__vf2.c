/* class_1420246c0::vf2 @ 0x1415414f0
 * name: class_1420246c0::vf2 (vtable); C name class_1420246c0__vf2
 * 135 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141541525 class_14201b088::~class_14201b088
 *   0x14154152d class_142023d60::class_142023d60 (3)
 *   0x14154154b (indirect)
 *   0x141541564 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420246c0 g_1420246c0 stored
 *   0x142024708 g_142024708 stored
 *   0x1420247b0 g_1420247b0 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420246c0 (slot 2, overrides class_1420245d0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x1420246c0 vtable_1420246c0 [code]
 * interface:
 *   signature: i64@rax class_1420246c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420246c0; /* likely: a class, its layout is in types.h */

// 0x1415414f0 class_1420246c0__vf2 (135 bytes)
// likely: the result (heuristic)
struct class_1420246c0 *class_1420246c0__vf2(struct class_1420246c0 *this, uint8_t a2)
{
    void *v1, *v2;

    this->vt = (void *)&g_1420246c0;
    this->class_14201a6b0_base.vt = (void *)&g_142024708;
    v1 = (void *)this + 136;
    *(ptr_u *)v1 = (void *)&g_1420247b0;
    class_14201b088__dtor((struct class_14201b088 *)v1);
    class_142023d60__ctor_3((struct class_142023d60 *)this);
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
