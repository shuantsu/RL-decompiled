/* class_141b9cb08::vf2 @ 0x14046b730
 * name: class_141b9cb08::vf2 (vtable); C name class_141b9cb08__vf2
 * 245 bytes, 11 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046b74e sub_1403a8120
 *   0x14046b75b sub_14030ad50
 *   0x14046b768 sub_1402d35a0
 *   0x14046b782 sub_140324820
 *   0x14046b7a1 sub_140324820
 *   0x14046b7b4 sub_1402e23b0
 *   0x14046b7bd sub_1402d35a0
 *   0x14046b7cf sub_140324820
 *   0x14046b7db class_141b72ed8::class_141b72ed8 (3)
 *   0x14046b7f5 sub_1403a6970
 *   0x14046b80d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b9cb08 g_141b9cb08 stored
 * class: class_141b9cb08 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141b9cb08 vtable_141b9cb08 [code]
 * interface:
 *   signature: i64@rax class_141b9cb08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cb08; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0xd0_64, f0xd8_64, f0xe0_64, f0xe8_64 */

// 0x14046b730 class_141b9cb08__vf2 (245 bytes)
// likely: the result (heuristic)
struct class_141b9cb08 *class_141b9cb08__vf2(struct class_141b9cb08 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141b9cb08;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 264);
    sub_1402d35a0((void *)this + 240);
    this->f0xe8_64 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xe0_64 = 0;
    }
    this->f0xd8_64 = 0;
    v2 = this->f0xd0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xd0_64 = 0;
    }
    sub_1402e23b0((void *)this + 128);
    sub_1402d35a0((void *)this + 112);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
    }
    class_141b72ed8__ctor_3((struct class_141b72ed8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
