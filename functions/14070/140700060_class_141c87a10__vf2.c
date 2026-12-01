/* class_141c87a10::vf2 @ 0x140700060
 * name: class_141c87a10::vf2 (vtable); C name class_141c87a10__vf2
 * 119 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070008f sub_1403a8120
 *   0x140700097 class_141c87610::class_141c87610
 *   0x1407000b1 sub_1403a6970
 *   0x1407000c4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c7f1b8 g_141c7f1b8 stored
 *   0x141c87968 g_141c87968 stored
 *   0x141c87a10 g_141c87a10 stored
 * class: class_141c87a10 (slot 2, overrides class_141c87610::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c87a10 vtable_141c87a10 [code]
 * interface:
 *   signature: i64@rax class_141c87a10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c87a10; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

// 0x140700060 class_141c87a10__vf2 (119 bytes)
// likely: the result (heuristic)
struct class_141c87a10 *class_141c87a10__vf2(struct class_141c87a10 *this, uint8_t a2)
{
    this->vt = (void *)&g_141c87a10;
    this->f0x60_64 = (uint64_t)&g_141c87968;
    this->f0x68_64 = (uint64_t)&g_141c7f1b8;
    sub_1403a8120(this);
    class_141c87610__ctor((struct class_141c87610 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
