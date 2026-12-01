/* class_141e76a38::vf2 @ 0x140e16730
 * name: class_141e76a38::vf2 (vtable); C name class_141e76a38__vf2
 * 252 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e16749 sub_1403a8120
 *   0x140e16756 sub_14030ad50
 *   0x140e16763 sub_14030ad50
 *   0x140e16770 sub_14030ad50
 *   0x140e1678d sub_140324820
 *   0x140e167a4 sub_140e0f100
 *   0x140e167b7 sub_1403a8120
 *   0x140e167c4 sub_14030ad50
 *   0x140e167d1 sub_14030ad50
 *   0x140e167e4 sub_1403a8120
 *   0x140e167ec class_141b72ed8::class_141b72ed8 (3)
 *   0x140e16806 sub_1403a6970
 *   0x140e16819 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6d2a8 g_141e6d2a8 stored
 *   0x141e6d520 g_141e6d520 stored
 *   0x141e76a38 g_141e76a38 stored
 * class: class_141e76a38 (slot 2, overrides class_141e6d520::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e76a38 vtable_141e76a38 [code]
 * interface:
 *   signature: i64@rax class_141e76a38__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e76a38; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64 */

// 0x140e16730 class_141e76a38__vf2 (252 bytes)
// likely: the result (heuristic)
struct class_141e76a38 *class_141e76a38__vf2(struct class_141e76a38 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e76a38;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 328);
    sub_14030ad50((void *)this + 296);
    sub_14030ad50((void *)this + 264);
    this->f0x100_64 = 0;
    v1 = this->f0xf8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_140e0f100((void *)this + 200);
    this->vt = (void *)&g_141e6d520;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 160);
    sub_14030ad50((void *)this + 128);
    this->vt = (void *)&g_141e6d2a8;
    sub_1403a8120(this);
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
