/* class_141e71be0::vf2 @ 0x140e17ed0
 * name: class_141e71be0::vf2 (vtable); C name class_141e71be0__vf2
 * 202 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e17ee9 sub_1403a8120
 *   0x140e17ef6 sub_14030ad50
 *   0x140e17f03 sub_14030ad50
 *   0x140e17f10 sub_14030ad50
 *   0x140e17f1d sub_14030ad50
 *   0x140e17f2a sub_14030ad50
 *   0x140e17f34 sub_1406d3bf0
 *   0x140e17f4a sub_140324820
 *   0x140e17f5a class_141b72ed8::class_141b72ed8 (3)
 *   0x140e17f74 sub_1403a6970
 *   0x140e17f87 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e71be0 g_141e71be0 stored
 * class: class_141e71be0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e71be0 vtable_141e71be0 [code]
 * interface:
 *   signature: i64@rax class_141e71be0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e71be0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_64 */

// 0x140e17ed0 class_141e71be0__vf2 (202 bytes)
// likely: the result (heuristic)
struct class_141e71be0 *class_141e71be0__vf2(struct class_141e71be0 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e71be0;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 360);
    sub_14030ad50((void *)this + 328);
    sub_14030ad50((void *)this + 296);
    sub_14030ad50((void *)this + 264);
    sub_14030ad50((void *)this + 232);
    sub_1406d3bf0((void *)this + 120);
    this->f0x70_64 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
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
