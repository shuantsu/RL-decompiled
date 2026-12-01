/* class_141bc7bd0::vf2 @ 0x1404c7ae0
 * name: class_141bc7bd0::vf2 (vtable); C name class_141bc7bd0__vf2
 * 213 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404c7afe sub_1403a8120
 *   0x1404c7b18 sub_140324820
 *   0x1404c7b37 sub_140324820
 *   0x1404c7b50 sub_1403a8120
 *   0x1404c7b63 sub_1403a8120
 *   0x1404c7b6b class_141bb8ae0::class_141bb8ae0
 *   0x1404c7b85 sub_1403a6970
 *   0x1404c7b9d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bc7270 g_141bc7270 stored
 *   0x141bc78b0 g_141bc78b0 stored
 *   0x141bc7bd0 g_141bc7bd0 stored
 * class: class_141bc7bd0 (slot 2, overrides class_141bc78b0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bc7bd0 vtable_141bc7bd0 [code]
 * interface:
 *   signature: i64@rax class_141bc7bd0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc7bd0; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_64, f0x138_64, f0x140_64 */

// 0x1404c7ae0 class_141bc7bd0__vf2 (213 bytes)
// likely: the result (heuristic)
struct class_141bc7bd0 *class_141bc7bd0__vf2(struct class_141bc7bd0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141bc7bd0;
    sub_1403a8120(this);
    this->f0x140_64 = 0;
    v1 = this->f0x138_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x138_64 = 0;
    }
    this->f0x108_64 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x100_64 = 0;
    }
    this->vt = (void *)&g_141bc78b0;
    sub_1403a8120(this);
    this->vt = (void *)&g_141bc7270;
    sub_1403a8120(this);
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
