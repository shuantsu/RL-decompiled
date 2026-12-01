/* class_141d5df70::vf2 @ 0x140b705a0
 * name: class_141d5df70::vf2 (vtable); C name class_141d5df70__vf2
 * 365 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b705be sub_1403a8120
 *   0x140b705d8 sub_140324820
 *   0x140b705fd void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x140b70615 sub_140324820
 *   0x140b70628 sub_140b6f680
 *   0x140b70640 sub_140324820
 *   0x140b70653 sub_1402d35a0
 *   0x140b7065f sub_140b6f560
 *   0x140b7066b sub_140b6f5f0
 *   0x140b70683 sub_140324820
 *   0x140b706a2 sub_140324820
 *   0x140b706bb sub_1403a8120
 *   0x140b706c3 class_141b7eaa0::class_141b7eaa0
 *   0x140b706dd sub_1403a6970
 *   0x140b706f5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7f138 g_141b7f138 stored
 *   0x141d5df70 g_141d5df70 stored
 * class: class_141d5df70 (slot 2, overrides class_141b7f138::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5df70 vtable_141d5df70 [code]
 * interface:
 *   signature: i64@rax class_141d5df70__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5df70; /* likely: a class, its layout is in types.h; fields used here: f0x268_64, f0x270_64, f0x278_64, f0x280_64, f0x2c0_64, f0x2c8_64, f0x2e8_64, f0x2f0_64, f0x388_64, f0x390_64 */

// 0x140b705a0 class_141d5df70__vf2 (365 bytes)
// likely: the result (heuristic)
struct class_141d5df70 *class_141d5df70__vf2(struct class_141d5df70 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v5;

    this->vt = (void *)&g_141d5df70;
    sub_1403a8120(this);
    this->f0x390_64 = 0;
    v1 = this->f0x388_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x388_64 = 0;
    }
    eh_vector_destructor_iterator((void *)this + 784, 16, 2, sub_1402d3310);
    this->f0x2f0_64 = 0;
    v2 = this->f0x2e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x2e8_64 = 0;
    }
    sub_140b6f680((void *)this + 728);
    this->f0x2c8_64 = 0;
    v3 = this->f0x2c0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x2c0_64 = 0;
    }
    sub_1402d35a0((void *)this + 688);
    sub_140b6f560((void *)this + 672);
    sub_140b6f5f0((void *)this + 648);
    this->f0x280_64 = 0;
    v4 = this->f0x278_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x278_64 = 0;
    }
    this->f0x270_64 = 0;
    v5 = this->f0x268_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x268_64 = 0;
    }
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
