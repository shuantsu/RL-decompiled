/* class_141e72aa0::vf2 @ 0x140e17ae0
 * name: class_141e72aa0::vf2 (vtable); C name class_141e72aa0__vf2
 * 271 bytes, 9 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e17afe sub_1403a8120
 *   0x140e17b0b sub_14030ad50
 *   0x140e17b18 sub_14030ad50
 *   0x140e17b25 sub_14030ad50
 *   0x140e17b32 sub_14030ad50
 *   0x140e17b3f sub_14030ad50
 *   0x140e17b5a sub_140324820
 *   0x140e17b79 sub_140324820
 *   0x140e17b92 sub_1403a8120
 *   0x140e17b9c sub_14030ad50
 *   0x140e17ba5 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e17bbf sub_1403a6970
 *   0x140e17bd7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e725b0 g_141e725b0 stored
 *   0x141e72aa0 g_141e72aa0 stored
 * class: class_141e72aa0 (slot 2, overrides class_141e72828::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e72aa0 vtable_141e72aa0 [code]
 * interface:
 *   signature: i64@rax class_141e72aa0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e72aa0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa8_64, f0xb0_64 */

// 0x140e17ae0 class_141e72aa0__vf2 (271 bytes)
// likely: the result (heuristic)
struct class_141e72aa0 *class_141e72aa0__vf2(struct class_141e72aa0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e72aa0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 320);
    sub_14030ad50((void *)this + 288);
    sub_14030ad50((void *)this + 256);
    sub_14030ad50((void *)this + 224);
    sub_14030ad50((void *)this + 192);
    this->f0xb0_64 = 0;
    v1 = this->f0xa8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa8_64 = 0;
    }
    this->f0x98_64 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x90_64 = 0;
    }
    this->vt = (void *)&g_141e725b0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 96);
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
