/* class_141ee3478::vf2 @ 0x140eae100
 * name: class_141ee3478::vf2 (vtable); C name class_141ee3478__vf2
 * 213 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eae11e sub_1403a8120
 *   0x140eae138 sub_140324820
 *   0x140eae157 sub_140324820
 *   0x140eae170 sub_1403a8120
 *   0x140eae183 sub_1403a8120
 *   0x140eae18b class_141b72ed8::class_141b72ed8 (3)
 *   0x140eae1a5 sub_1403a6970
 *   0x140eae1bd void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141ee31f0 g_141ee31f0 stored
 *   0x141ee3478 g_141ee3478 stored
 * class: class_141ee3478 (slot 2, overrides class_141ee31f0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee3478 vtable_141ee3478 [code]
 * interface:
 *   signature: i64@rax class_141ee3478__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee3478; /* likely: a class, its layout is in types.h; fields used here: f0x110_64, f0x118_64, f0x150_64, f0x158_64 */

// 0x140eae100 class_141ee3478__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141ee3478 *class_141ee3478__vf2(struct class_141ee3478 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141ee3478;
    sub_1403a8120(this);
    this->f0x158_64 = 0;
    v1 = this->f0x150_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x150_64 = 0;
    }
    this->f0x118_64 = 0;
    v2 = this->f0x110_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x110_64 = 0;
    }
    this->vt = (void *)&g_141ee31f0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141a8a730;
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
