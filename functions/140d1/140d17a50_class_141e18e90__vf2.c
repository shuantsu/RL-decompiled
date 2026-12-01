/* class_141e18e90::vf2 @ 0x140d17a50
 * name: class_141e18e90::vf2 (vtable); C name class_141e18e90__vf2
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17a74 sub_1403a8120
 *   0x140d17a92 sub_1403a8120
 *   0x140d17a9a class_141b91990::class_141b91990
 *   0x140d17ab4 sub_1403a6970
 *   0x140d17ac7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b91cb8 g_141b91cb8 stored
 *   0x141d8bbb8 g_141d8bbb8 stored
 *   0x141e18e90 g_141e18e90 stored
 * class: class_141e18e90 (slot 2, overrides class_141d8bbb8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141e18e90__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18e90; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140d17a50 class_141e18e90__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141e18e90 *class_141e18e90__vf2(struct class_141e18e90 *this, uint8_t a2)
{
    this->vt = (void *)&g_141e18e90;
    this->f0x60_64 = (uint64_t)&g_141b91cb8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141d8bbb8;
    this->f0x60_64 = (uint64_t)&g_141b91cb8;
    sub_1403a8120(this);
    class_141b91990__ctor((struct class_141b91990 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
