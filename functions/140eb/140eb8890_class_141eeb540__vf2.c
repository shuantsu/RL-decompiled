/* class_141eeb540::vf2 @ 0x140eb8890
 * name: class_141eeb540::vf2 (vtable); C name class_141eeb540__vf2
 * 173 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb88ae sub_1403a8120
 *   0x140eb88bb sub_14030ad50
 *   0x140eb88d7 sub_140324820
 *   0x140eb88eb sub_140e0fe80
 *   0x140eb88f3 class_141b72ed8::class_141b72ed8 (3)
 *   0x140eb890d sub_1403a6970
 *   0x140eb8925 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eeb540 g_141eeb540 stored
 * class: class_141eeb540 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eeb540 vtable_141eeb540 [code]
 * interface:
 *   signature: i64@rax class_141eeb540__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eeb540; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32 */

// 0x140eb8890 class_141eeb540__vf2 (173 bytes)
// likely: the result (heuristic)
struct class_141eeb540 *class_141eeb540__vf2(struct class_141eeb540 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141eeb540;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 192);
    this->f0xb0_32 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    sub_140e0fe80((void *)this + 104);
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
