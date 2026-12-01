/* class_141e79eb0::vf2 @ 0x140e17630
 * name: class_141e79eb0::vf2 (vtable); C name class_141e79eb0__vf2
 * 234 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e1764e sub_1403a8120
 *   0x140e1765b sub_14030ad50
 *   0x140e17668 sub_14030ad50
 *   0x140e17675 sub_14030ad50
 *   0x140e17690 sub_140324820
 *   0x140e176af sub_140324820
 *   0x140e176c8 sub_1403a8120
 *   0x140e176d0 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e176ea sub_1403a6970
 *   0x140e17702 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e79eb0 g_141e79eb0 stored
 * class: class_141e79eb0 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e79eb0 vtable_141e79eb0 [code]
 * interface:
 *   signature: i64@rax class_141e79eb0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e79eb0; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64, f0x90_64, f0x98_64 */

// 0x140e17630 class_141e79eb0__vf2 (234 bytes)
// likely: the result (heuristic)
struct class_141e79eb0 *class_141e79eb0__vf2(struct class_141e79eb0 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141e79eb0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 232);
    sub_14030ad50((void *)this + 200);
    sub_14030ad50((void *)this + 168);
    this->f0x98_64 = 0;
    v1 = this->f0x90_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x90_64 = 0;
    }
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x80_64 = 0;
    }
    this->vt = (void *)&g_141a8a730;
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
