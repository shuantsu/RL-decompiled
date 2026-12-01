/* class_141bbcfa0::vf2 @ 0x1404c4eb0
 * name: class_141bbcfa0::vf2 (vtable); C name class_141bbcfa0__vf2
 * 188 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c4ece sub_1403a8120
 *   0x1404c4eda sub_1404c3b70
 *   0x1404c4ef4 sub_140324820
 *   0x1404c4f13 sub_140324820
 *   0x1404c4f22 class_141bb8ae0::class_141bb8ae0
 *   0x1404c4f3c sub_1403a6970
 *   0x1404c4f54 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bbcfa0 g_141bbcfa0 stored
 * class: class_141bbcfa0 (slot 2, overrides class_141bb8ae0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bbcfa0 vtable_141bbcfa0 [code]
 * interface:
 *   signature: i64@rax class_141bbcfa0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbcfa0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0xd8_64, f0xe0_64 */

// 0x1404c4eb0 class_141bbcfa0__vf2 (188 bytes)
// likely: the result (heuristic)
struct class_141bbcfa0 *class_141bbcfa0__vf2(struct class_141bbcfa0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141bbcfa0;
    sub_1403a8120(this);
    sub_1404c3b70((void *)this + 232);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xc8_64 = 0;
    v2 = this->f0xc0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xc0_64 = 0;
    }
    class_141bb8ae0__ctor((struct class_141bb8ae0 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
