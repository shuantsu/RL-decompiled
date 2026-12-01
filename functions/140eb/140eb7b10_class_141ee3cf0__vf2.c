/* class_141ee3cf0::vf2 @ 0x140eb7b10
 * name: class_141ee3cf0::vf2 (vtable); C name class_141ee3cf0__vf2
 * 318 bytes, 17 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb7b2e sub_1403a8120
 *   0x140eb7b48 sub_140324820
 *   0x140eb7b67 sub_140324820
 *   0x140eb7b86 sub_140324820
 *   0x140eb7ba5 sub_140324820
 *   0x140eb7bc4 sub_140324820
 *   0x140eb7be3 sub_140324820
 *   0x140eb7bfc sub_1403a8120
 *   0x140eb7c04 class_141c33ea0::class_141c33ea0 (4)
 *   0x140eb7c1e sub_1403a6970
 *   0x140eb7c36 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141cdc3f0 g_141cdc3f0 stored
 *   0x141ee3cf0 g_141ee3cf0 stored
 * class: class_141ee3cf0 (slot 2, overrides class_141cdc3f0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ee3cf0 vtable_141ee3cf0 [code]
 * interface:
 *   signature: i64@rax class_141ee3cf0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee3cf0; /* likely: a class, its layout is in types.h; fields used here: f0x138_64, f0x140_64, f0x160_64, f0x168_64, f0x188_64, f0x190_64, f0x1b0_64, f0x1b8_64, f0x1d8_64, f0x1e0_64, f0x200_64, f0x208_64 */

// 0x140eb7b10 class_141ee3cf0__vf2 (318 bytes)
// likely: the result (heuristic)
struct class_141ee3cf0 *class_141ee3cf0__vf2(struct class_141ee3cf0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    this->vt = (void *)&g_141ee3cf0;
    sub_1403a8120(this);
    this->f0x208_64 = 0;
    v1 = this->f0x200_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x200_64 = 0;
    }
    this->f0x1e0_64 = 0;
    v2 = this->f0x1d8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x1d8_64 = 0;
    }
    this->f0x1b8_64 = 0;
    v3 = this->f0x1b0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x1b0_64 = 0;
    }
    this->f0x190_64 = 0;
    v4 = this->f0x188_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x188_64 = 0;
    }
    this->f0x168_64 = 0;
    v5 = this->f0x160_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x160_64 = 0;
    }
    this->f0x140_64 = 0;
    v6 = this->f0x138_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x138_64 = 0;
    }
    this->vt = (void *)&g_141cdc3f0;
    sub_1403a8120(this);
    class_141c33ea0__ctor_4((struct class_141c33ea0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
