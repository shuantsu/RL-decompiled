/* class_141c7c0c8::vf2 @ 0x1406d62a0
 * name: class_141c7c0c8::vf2 (vtable); C name class_141c7c0c8__vf2
 * 207 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d62be sub_1403a8120
 *   0x1406d62d8 sub_140324820
 *   0x1406d62f7 sub_140324820
 *   0x1406d6316 sub_140324820
 *   0x1406d6325 class_141b7eaa0::class_141b7eaa0
 *   0x1406d633f sub_1403a6970
 *   0x1406d6357 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7c0c8 g_141c7c0c8 stored
 * class: class_141c7c0c8 (slot 2, overrides class_141d30a80::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c7c0c8 vtable_141c7c0c8 [code]
 * interface:
 *   signature: i64@rax class_141c7c0c8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7c0c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x2a0_64, f0x2a8_64 */

// 0x1406d62a0 class_141c7c0c8__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141c7c0c8 *class_141c7c0c8__vf2(struct class_141c7c0c8 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141c7c0c8;
    sub_1403a8120(this);
    this->f0x2a8_64 = 0;
    v1 = this->f0x2a0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2a0_64 = 0;
    }
    this->f0x298_64 = 0;
    v2 = this->f0x290_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x288_64 = 0;
    v3 = this->f0x280_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x280_64 = 0;
    }
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
