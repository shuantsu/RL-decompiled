/* class_141ebc6c0::vf2 @ 0x140eb1c30
 * name: class_141ebc6c0::vf2 (vtable); C name class_141ebc6c0__vf2
 * 321 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eb1c64 sub_1403a8120
 *   0x140eb1c71 sub_14030ad50
 *   0x140eb1c7e sub_14030ad50
 *   0x140eb1c8b sub_14030ad50
 *   0x140eb1c98 sub_14030ad50
 *   0x140eb1ca5 sub_14030ad50
 *   0x140eb1cb2 sub_14030ad50
 *   0x140eb1cbf sub_14030ad50
 *   0x140eb1cda sub_140324820
 *   0x140eb1cf9 sub_140324820
 *   0x140eb1d18 sub_140324820
 *   0x140eb1d27 class_141e67ef8::class_141e67ef8
 *   0x140eb1d41 sub_1403a6970
 *   0x140eb1d59 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ca7618 g_141ca7618 stored
 *   0x141e681b0 g_141e681b0 stored
 *   0x141ebc6c0 g_141ebc6c0 stored
 * class: class_141ebc6c0 (slot 2, overrides class_141e67ef8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: i64@rax class_141ebc6c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ebc6c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x358_64, f0x360_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64 */

// 0x140eb1c30 class_141ebc6c0__vf2 (321 bytes)
// likely: the result (heuristic)
struct class_141ebc6c0 *class_141ebc6c0__vf2(struct class_141ebc6c0 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141ebc6c0;
    this->f0x60_64 = (uint64_t)&g_141e681b0;
    this->f0x68_64 = (uint64_t)&g_141ca7618;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 1120);
    sub_14030ad50((void *)this + 1088);
    sub_14030ad50((void *)this + 1056);
    sub_14030ad50((void *)this + 1024);
    sub_14030ad50((void *)this + 992);
    sub_14030ad50((void *)this + 960);
    sub_14030ad50((void *)this + 928);
    this->f0x398_64 = 0;
    v1 = this->f0x390_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x390_64 = 0;
    }
    this->f0x388_64 = 0;
    v2 = this->f0x380_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x380_64 = 0;
    }
    this->f0x360_64 = 0;
    v3 = this->f0x358_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x358_64 = 0;
    }
    class_141e67ef8__ctor((struct class_141e67ef8 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
