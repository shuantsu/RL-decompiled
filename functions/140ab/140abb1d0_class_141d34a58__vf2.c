/* class_141d34a58::vf2 @ 0x140abb1d0
 * name: class_141d34a58::vf2 (vtable); C name class_141d34a58__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abb1e9 sub_1403a8120
 *   0x140abb205 sub_140324820
 *   0x140abb218 class_141be18a0::class_141be18a0 (5)
 *   0x140abb232 sub_1403a6970
 *   0x140abb245 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d34a58 g_141d34a58 stored
 * class: class_141d34a58 (slot 2, overrides class_141d346f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d34a58 vtable_141d34a58 [code]
 * interface:
 *   signature: i64@rax class_141d34a58__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d34a58; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xb8_64 */

// 0x140abb1d0 class_141d34a58__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141d34a58 *class_141d34a58__vf2(struct class_141d34a58 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d34a58;
    sub_1403a8120(this);
    this->f0xb8_64 = 0;
    v1 = this->f0xb0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xb0_64 = 0;
    }
    class_141be18a0__ctor_5((struct class_141be18a0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
