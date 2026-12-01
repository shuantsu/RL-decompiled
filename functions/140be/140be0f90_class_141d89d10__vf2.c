/* class_141d89d10::vf2 @ 0x140be0f90
 * name: class_141d89d10::vf2 (vtable); C name class_141d89d10__vf2
 * 296 bytes, 13 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be0fbe sub_1403a8120
 *   0x140be0fcb sub_14030ad50
 *   0x140be0fd8 sub_14030ad50
 *   0x140be0ff3 sub_140324820
 *   0x140be1012 sub_140324820
 *   0x140be1031 sub_140324820
 *   0x140be1050 sub_140324820
 *   0x140be1060 sub_1402d35a0
 *   0x140be1069 sub_140bdc750
 *   0x140be1072 class_141c070c0::~class_141c070c0
 *   0x140be107a class_141b72ed8::class_141b72ed8 (3)
 *   0x140be1094 sub_1403a6970
 *   0x140be109b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d89d10 g_141d89d10 stored
 *   0x141d89f80 g_141d89f80 stored
 * class: class_141d89d10 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d89d10 vtable_141d89d10 [code]
 * interface:
 *   signature: i64@rax class_141d89d10__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d89d10; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0xa8_64, f0xb0_64, f0xd0_64, f0xd8_64, f0x100_64, f0x108_64 */

// 0x140be0f90 class_141d89d10__vf2 (296 bytes)
// likely: the result (heuristic)
struct class_141d89d10 *class_141d89d10__vf2(struct class_141d89d10 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;

    this->vt = (void *)&g_141d89d10;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d89f80;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    this->f0x108_64 = 0;
    v2 = this->f0x100_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x100_64 = 0;
    }
    this->f0xd8_64 = 0;
    v3 = this->f0xd0_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0xd0_64 = 0;
    }
    this->f0xb0_64 = 0;
    v4 = this->f0xa8_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x90_64 = 0;
    v5 = this->f0x88_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x88_64 = 0;
    }
    sub_1402d35a0((void *)this + 120);
    sub_140bdc750((void *)this + 104);
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
