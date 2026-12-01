/* class_141cd0268::vf2 @ 0x140859c20
 * name: class_141cd0268::vf2 (vtable); C name class_141cd0268__vf2
 * 207 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140859c3e sub_1403a8120
 *   0x140859c58 sub_140324820
 *   0x140859c77 sub_140324820
 *   0x140859c96 sub_140324820
 *   0x140859ca5 class_141c80d60::class_141c80d60 (4)
 *   0x140859cbf sub_1403a6970
 *   0x140859cd7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cd0268 g_141cd0268 stored
 * class: class_141cd0268 (slot 2, overrides class_141cccf48::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: i64@rax class_141cd0268__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd0268; /* likely: a class, its layout is in types.h; fields used here: f0x180_64, f0x188_64, f0x190_64, f0x198_64, f0x1a8_64, f0x1b0_64 */

// 0x140859c20 class_141cd0268__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141cd0268 *class_141cd0268__vf2(struct class_141cd0268 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141cd0268;
    sub_1403a8120(this);
    this->f0x1b0_64 = 0;
    v1 = this->f0x1a8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1a8_64 = 0;
    }
    this->f0x198_64 = 0;
    v2 = this->f0x190_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x190_64 = 0;
    }
    this->f0x188_64 = 0;
    v3 = this->f0x180_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x180_64 = 0;
    }
    class_141c80d60__ctor_4((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
