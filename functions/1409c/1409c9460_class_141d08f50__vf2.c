/* class_141d08f50::vf2 @ 0x1409c9460
 * name: class_141d08f50::vf2 (vtable); C name class_141d08f50__vf2
 * 263 bytes, 9 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c947e sub_1403a8120
 *   0x1409c9498 sub_140324820
 *   0x1409c94ab sub_1409c8020
 *   0x1409c94b7 sub_1402d3400
 *   0x1409c94c3 sub_1402d3400
 *   0x1409c94cf sub_1402d3400
 *   0x1409c94e7 sub_140324820
 *   0x1409c9509 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1409c9515 sub_1402d35a0
 *   0x1409c951d class_141ca7620::class_141ca7620
 *   0x1409c9537 sub_1403a6970
 *   0x1409c954f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d08f50 g_141d08f50 stored
 * class: class_141d08f50 (slot 2, overrides class_141ca7890::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d08f50 vtable_141d08f50 [code]
 * interface:
 *   signature: i64@rax class_141d08f50__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d08f50; /* likely: a class, its layout is in types.h; fields used here: f0x250_64, f0x258_64, f0x2c8_64, f0x2d0_64 */

// 0x1409c9460 class_141d08f50__vf2 (263 bytes)
// likely: the result (heuristic)
struct class_141d08f50 *class_141d08f50__vf2(struct class_141d08f50 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d08f50;
    sub_1403a8120(this);
    this->f0x2d0_64 = 0;
    v1 = this->f0x2c8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2c8_64 = 0;
    }
    sub_1409c8020((void *)this + 672);
    sub_1402d3400((void *)this + 648);
    sub_1402d3400((void *)this + 632);
    sub_1402d3400((void *)this + 616);
    this->f0x258_64 = 0;
    v2 = this->f0x250_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x250_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 328, 16, 16, sub_1402d3310);
    sub_1402d35a0((void *)this + 288);
    class_141ca7620__ctor((struct class_141ca7620 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
