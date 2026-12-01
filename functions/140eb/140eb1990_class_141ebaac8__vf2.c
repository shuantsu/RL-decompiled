/* class_141ebaac8::vf2 @ 0x140eb1990
 * name: class_141ebaac8::vf2 (vtable); C name class_141ebaac8__vf2
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb19b4 sub_1403a8120
 *   0x140eb19d2 sub_1403a8120
 *   0x140eb19da class_141c79d88::class_141c79d88 (2)
 *   0x140eb19f4 sub_1403a6970
 *   0x140eb1a07 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e67020 g_141e67020 stored
 *   0x141e67370 g_141e67370 stored
 *   0x141ebaac8 g_141ebaac8 stored
 * class: class_141ebaac8 (slot 2, overrides class_141e67020::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: i64@rax class_141ebaac8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebaac8; /* likely: a class, its layout is in types.h; fields used here: f0x60_64 */

// 0x140eb1990 class_141ebaac8__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141ebaac8 *class_141ebaac8__vf2(struct class_141ebaac8 *this, uint8_t a2)
{
    this->vt = (void *)&g_141ebaac8;
    this->f0x60_64 = (uint64_t)&g_141e67370;
    sub_1403a8120(this);
    this->vt = (void *)&g_141e67020;
    this->f0x60_64 = (uint64_t)&g_141e67370;
    sub_1403a8120(this);
    class_141c79d88__ctor_2((struct class_141c79d88 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
