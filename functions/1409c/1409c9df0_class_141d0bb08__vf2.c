/* class_141d0bb08::vf2 @ 0x1409c9df0
 * name: class_141d0bb08::vf2 (vtable); C name class_141d0bb08__vf2
 * 174 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c9e0e sub_1403a8120
 *   0x1409c9e29 sub_140324820
 *   0x1409c9e40 sub_1402d3ad0
 *   0x1409c9e4c sub_140468500
 *   0x1409c9e54 class_141ca7620::class_141ca7620 (7)
 *   0x1409c9e6e sub_1403a6970
 *   0x1409c9e86 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d0bb08 g_141d0bb08 stored
 * class: class_141d0bb08 (slot 2, overrides class_141d0d278::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d0bb08 vtable_141d0bb08 [code]
 * interface:
 *   signature: i64@rax class_141d0bb08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0bb08; /* likely: a class, its layout is in types.h; fields used here: f0x108_64, f0x110_32 */

// 0x1409c9df0 class_141d0bb08__vf2 (174 bytes)
// likely: the result (heuristic)
struct class_141d0bb08 *class_141d0bb08__vf2(struct class_141d0bb08 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141d0bb08;
    sub_1403a8120(this);
    this->f0x110_32 = 0;
    v1 = this->f0x108_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x108_64 = 0;
    }
    sub_1402d3ad0((void *)this + 200);
    sub_140468500((void *)this + 184);
    class_141ca7620__ctor_7((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
