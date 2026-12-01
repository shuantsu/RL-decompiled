/* class_141e69c10::vf2 @ 0x140e15ef0
 * name: class_141e69c10::vf2 (vtable); C name class_141e69c10__vf2
 * 246 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e15f1c sub_1403a8120
 *   0x140e15f28 sub_140e0f730
 *   0x140e15f42 sub_140324820
 *   0x140e15f61 sub_140324820
 *   0x140e15f88 sub_1403a8120
 *   0x140e15f94 sub_1402d35a0
 *   0x140e15f9c class_141a8a730::class_141a8a730 (5)
 *   0x140e15fb6 sub_1403a6970
 *   0x140e15fce void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b080 g_141b7b080 stored
 *   0x141d51d18 g_141d51d18 stored
 *   0x141e69c10 g_141e69c10 stored
 *   0x141e6a188 g_141e6a188 stored
 * class: class_141e69c10 (slot 2, overrides class_141d51d18::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e69c10 vtable_141e69c10 [code]
 * interface:
 *   signature: i64@rax class_141e69c10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e69c10; /* likely: a class, its layout is in types.h; fields used here: f0x2c0_64, f0x2d0_64, f0x2d8_64, f0x2f8_64, f0x300_64 */

// 0x140e15ef0 class_141e69c10__vf2 (246 bytes)
// likely: the result (heuristic)
struct class_141e69c10 *class_141e69c10__vf2(struct class_141e69c10 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e69c10;
    this->f0x2c0_64 = (uint64_t)&g_141e6a188;
    sub_1403a8120(this);
    sub_140e0f730((void *)this + 792);
    this->f0x300_64 = 0;
    v1 = this->f0x2f8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2f8_64 = 0;
    }
    this->f0x2d8_64 = 0;
    v2 = this->f0x2d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2d0_64 = 0;
    }
    this->f0x2c0_64 = (uint64_t)&g_141b7b080;
    this->vt = (void *)&g_141d51d18;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 672);
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
