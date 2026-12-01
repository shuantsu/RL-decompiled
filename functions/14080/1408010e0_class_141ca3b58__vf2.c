/* class_141ca3b58::vf2 @ 0x1408010e0
 * name: class_141ca3b58::vf2 (vtable); C name class_141ca3b58__vf2
 * 182 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140801107 sub_1403a8120
 *   0x140801123 sub_140324820
 *   0x14080114e sub_1403a8120
 *   0x140801156 class_141b7eaa0::class_141b7eaa0
 *   0x140801170 sub_1403a6970
 *   0x140801183 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141b8c788 g_141b8c788 stored
 *   0x141ca3b58 g_141ca3b58 stored
 *   0x141ca41f0 g_141ca41f0 stored
 * class: class_141ca3b58 (slot 2, overrides class_141c2ee48::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ca3b58 vtable_141ca3b58 [code]
 * interface:
 *   signature: i64@rax class_141ca3b58__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca3b58; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x278_64, f0x280_64 */

// 0x1408010e0 class_141ca3b58__vf2 (182 bytes)
// likely: the result (heuristic)
struct class_141ca3b58 *class_141ca3b58__vf2(struct class_141ca3b58 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141ca3b58;
    this->f0x268_64 = (uint64_t)&g_141ca41f0;
    sub_1403a8120(this);
    this->f0x280_64 = 0;
    v1 = this->f0x278_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x278_64 = 0;
    }
    this->f0x268_64 = (uint64_t)&g_141b8c788;
    this->vt = (void *)&g_141b7f138;
    sub_1403a8120(this);
    class_141b7eaa0__ctor((struct class_141b7eaa0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
