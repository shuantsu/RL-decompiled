/* class_141cbdc10::vf2 @ 0x140857150
 * name: class_141cbdc10::vf2 (vtable); C name class_141cbdc10__vf2
 * 155 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140857169 sub_1403a8120
 *   0x14085717c sub_1403a8120
 *   0x140857198 sub_140324820
 *   0x1408571ab class_141c80d60::class_141c80d60
 *   0x1408571c5 sub_1403a6970
 *   0x1408571d8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c813f8 g_141c813f8 stored
 *   0x141cbdc10 g_141cbdc10 stored
 * class: class_141cbdc10 (slot 2, overrides class_141c813f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141cbdc10 vtable_141cbdc10 [code]
 * interface:
 *   signature: i64@rax class_141cbdc10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbdc10; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

// 0x140857150 class_141cbdc10__vf2 (155 bytes)
// likely: the result (heuristic)
struct class_141cbdc10 *class_141cbdc10__vf2(struct class_141cbdc10 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141cbdc10;
    sub_1403a8120(this);
    this->vt = (void *)&g_141c813f8;
    sub_1403a8120(this);
    this->f0x168_64 = 0;
    v1 = this->f0x160_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x160_64 = 0;
    }
    class_141c80d60__ctor((struct class_141c80d60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
