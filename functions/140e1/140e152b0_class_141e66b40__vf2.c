/* class_141e66b40::vf2 @ 0x140e152b0
 * name: class_141e66b40::vf2 (vtable); C name class_141e66b40__vf2
 * 246 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e152ce sub_1403a8120
 *   0x140e152da sub_140e106b0
 *   0x140e152e6 sub_140e105f0
 *   0x140e152f2 sub_1402d35a0
 *   0x140e152fe sub_140b6f5f0
 *   0x140e15318 sub_140324820
 *   0x140e15337 sub_140324820
 *   0x140e15350 sub_140324820
 *   0x140e1535c class_141b72ed8::class_141b72ed8 (3)
 *   0x140e15376 sub_1403a6970
 *   0x140e1538e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e66b40 g_141e66b40 stored
 * class: class_141e66b40 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e66b40 vtable_141e66b40 [code]
 * interface:
 *   signature: i64@rax class_141e66b40__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e66b40; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64, f0xa0_64, f0xa8_64, f0xd8_64, f0xe0_64 */

// 0x140e152b0 class_141e66b40__vf2 (246 bytes)
// likely: the result (heuristic)
struct class_141e66b40 *class_141e66b40__vf2(struct class_141e66b40 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e66b40;
    sub_1403a8120(this);
    sub_140e106b0((void *)this + 608);
    sub_140e105f0((void *)this + 304);
    sub_1402d35a0((void *)this + 288);
    sub_140b6f5f0((void *)this + 272);
    this->f0xe0_64 = 0;
    v1 = this->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd8_64 = 0;
    }
    this->f0xa8_64 = 0;
    v2 = this->f0xa0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x70_64 = 0;
    v3 = this->f0x68_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x68_64 = 0;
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
