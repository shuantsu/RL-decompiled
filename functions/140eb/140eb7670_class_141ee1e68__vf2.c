/* class_141ee1e68::vf2 @ 0x140eb7670
 * name: class_141ee1e68::vf2 (vtable); C name class_141ee1e68__vf2
 * 177 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb769c sub_1403a8120
 *   0x140eb76b8 sub_140324820
 *   0x140eb76cf class_141c070c0::~class_141c070c0
 *   0x140eb76d7 class_141c80d60::class_141c80d60
 *   0x140eb76f1 sub_1403a6970
 *   0x140eb7709 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ee1e68 g_141ee1e68 stored
 *   0x141ee21b8 g_141ee21b8 stored
 * class: class_141ee1e68 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee1e68 vtable_141ee1e68 [code]
 * interface:
 *   signature: i64@rax class_141ee1e68__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee1e68; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_64 */

// 0x140eb7670 class_141ee1e68__vf2 (177 bytes)
// likely: the result (heuristic)
struct class_141ee1e68 *class_141ee1e68__vf2(struct class_141ee1e68 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141ee1e68;
    v1 = (void *)this + 352;
    *(ptr_u *)v1 = (void *)&g_141ee21b8;
    sub_1403a8120(this);
    this->f0x188_64 = 0;
    v2 = this->f0x180_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x180_64 = 0;
    }
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
