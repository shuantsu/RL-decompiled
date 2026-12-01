/* class_141e15aa0::vf2 @ 0x140d17ce0
 * name: class_141e15aa0::vf2 (vtable); C name class_141e15aa0__vf2
 * 236 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d17cfe sub_1403a8120
 *   0x140d17d0a sub_140d15410
 *   0x140d17d16 sub_1403ed520
 *   0x140d17d22 sub_1403ed520
 *   0x140d17d3c sub_140324820
 *   0x140d17d5b sub_140324820
 *   0x140d17d6e sub_140d15d70
 *   0x140d17d7a sub_140d15d70
 *   0x140d17d82 class_141d89440::class_141d89440 (2)
 *   0x140d17d9c sub_1403a6970
 *   0x140d17db4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e15aa0 g_141e15aa0 stored
 * class: class_141e15aa0 (slot 2, overrides class_141d89440::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x4d0_64, f0x4d8_64, f0x4f0_64, f0x4f8_64 */

// 0x140d17ce0 class_141e15aa0__vf2 (236 bytes)
// likely: the result (heuristic)
struct class_141e15aa0 *class_141e15aa0__vf2(struct class_141e15aa0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e15aa0;
    sub_1403a8120(this);
    sub_140d15410((void *)this + 1320);
    sub_1403ed520((void *)this + 1296);
    sub_1403ed520((void *)this + 1280);
    this->f0x4f8_64 = 0;
    v1 = this->f0x4f0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x4f0_64 = 0;
    }
    this->f0x4d8_64 = 0;
    v2 = this->f0x4d0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x4d0_64 = 0;
    }
    sub_140d15d70((void *)this + 1056);
    sub_140d15d70((void *)this + 936);
    class_141d89440__ctor_2((struct class_141d89440 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
