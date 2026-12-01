/* class_141d44058::vf2 @ 0x140af3bb0
 * name: class_141d44058::vf2 (vtable); C name class_141d44058__vf2
 * 244 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af3bce sub_1403a8120
 *   0x140af3be8 sub_140324820
 *   0x140af3c07 sub_140324820
 *   0x140af3c26 sub_140324820
 *   0x140af3c3f sub_1403a8120
 *   0x140af3c52 sub_1403a8120
 *   0x140af3c5a class_141b72ed8::class_141b72ed8 (3)
 *   0x140af3c74 sub_1403a6970
 *   0x140af3c8c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141d3d6c8 g_141d3d6c8 stored
 *   0x141d44058 g_141d44058 stored
 * class: class_141d44058 (slot 2, overrides class_141d3d6c8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d44058 vtable_141d44058 [code]
 * interface:
 *   signature: i64@rax class_141d44058__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d44058; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_64, f0xd0_64, f0xd8_64, f0xf8_64, f0x100_64 */

// 0x140af3bb0 class_141d44058__vf2 (244 bytes)
// likely: the result (heuristic)
struct class_141d44058 *class_141d44058__vf2(struct class_141d44058 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141d44058;
    sub_1403a8120(this);
    this->f0x100_64 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf8_64 = 0;
    }
    this->f0xd8_64 = 0;
    v2 = this->f0xd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v3 = this->f0xa8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->vt = (void *)&g_141d3d6c8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
    sub_1403a8120(this);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
