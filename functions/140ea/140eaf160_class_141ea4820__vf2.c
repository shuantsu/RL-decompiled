/* class_141ea4820::vf2 @ 0x140eaf160
 * name: class_141ea4820::vf2 (vtable); C name class_141ea4820__vf2
 * 165 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eaf179 sub_1403a8120
 *   0x140eaf18c sub_1403a8120
 *   0x140eaf19f sub_1403a8120
 *   0x140eaf1b5 sub_140324820
 *   0x140eaf1c5 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eaf1df sub_1403a6970
 *   0x140eaf1f2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ea0920 g_141ea0920 stored
 *   0x141ea4598 g_141ea4598 stored
 *   0x141ea4820 g_141ea4820 stored
 * class: class_141ea4820 (slot 2, overrides class_141ea5240::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ea4820 vtable_141ea4820 [code]
 * interface:
 *   signature: i64@rax class_141ea4820__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea4820; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140eaf160 class_141ea4820__vf2 (165 bytes)
// likely: the result (heuristic)
struct class_141ea4820 *class_141ea4820__vf2(struct class_141ea4820 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ea4820;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea4598;
    sub_1403a8120(this);
    this->vt = (void *)&g_141ea0920;
    sub_1403a8120(this);
    this->f0x68_64 = 0;
    v1 = this->f0x60_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x60_64 = 0;
    }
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
