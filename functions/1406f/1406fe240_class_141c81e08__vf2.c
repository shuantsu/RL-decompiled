/* class_141c81e08::vf2 @ 0x1406fe240
 * name: class_141c81e08::vf2 (vtable); C name class_141c81e08__vf2
 * 237 bytes, 11 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406fe25e sub_1403a8120
 *   0x1406fe26a sub_1402d34a0
 *   0x1406fe284 sub_140324820
 *   0x1406fe2a3 sub_140324820
 *   0x1406fe2c2 sub_140324820
 *   0x1406fe2db sub_1403a8120
 *   0x1406fe2e3 class_141c80a20::class_141c80a20
 *   0x1406fe2fd sub_1403a6970
 *   0x1406fe315 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c81ac0 g_141c81ac0 stored
 *   0x141c81e08 g_141c81e08 stored
 * class: class_141c81e08 (slot 2, overrides class_141c81ac0::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141c81e08 vtable_141c81e08 [code]
 * interface:
 *   signature: i64@rax class_141c81e08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c81e08; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_64, f0x100_64, f0x108_64, f0x118_64, f0x120_64 */

// 0x1406fe240 class_141c81e08__vf2 (237 bytes)
// likely: the result (heuristic)
struct class_141c81e08 *class_141c81e08__vf2(struct class_141c81e08 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141c81e08;
    sub_1403a8120(this);
    sub_1402d34a0((void *)this + 312);
    this->f0x120_64 = 0;
    v1 = this->f0x118_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x118_64 = 0;
    }
    this->f0x108_64 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xf0_64 = 0;
    v3 = this->f0xe8_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xe8_64 = 0;
    }
    this->vt = (void *)&g_141c81ac0;
    sub_1403a8120(this);
    class_141c80a20__ctor((struct class_141c80a20 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
