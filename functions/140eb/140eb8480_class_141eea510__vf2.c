/* class_141eea510::vf2 @ 0x140eb8480
 * name: class_141eea510::vf2 (vtable); C name class_141eea510__vf2
 * 136 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb8499 sub_1403a8120
 *   0x140eb84b5 sub_140324820
 *   0x140eb84c8 class_141c08968::class_141c08968
 *   0x140eb84e2 sub_1403a6970
 *   0x140eb84f5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141eea510 g_141eea510 stored
 * class: class_141eea510 (slot 2, overrides class_141ebdd50::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i64@rax class_141eea510__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eea510; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_64, f0x1d0_64 */

// 0x140eb8480 class_141eea510__vf2 (136 bytes)
// likely: the result (heuristic)
struct class_141eea510 *class_141eea510__vf2(struct class_141eea510 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141eea510;
    sub_1403a8120(this);
    this->f0x1d0_64 = 0;
    v1 = this->f0x1c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x1c8_64 = 0;
    }
    class_141c08968__ctor((struct class_141c08968 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
