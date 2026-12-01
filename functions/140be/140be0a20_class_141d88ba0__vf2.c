/* class_141d88ba0::vf2 @ 0x140be0a20
 * name: class_141d88ba0::vf2 (vtable); C name class_141d88ba0__vf2
 * 291 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140be0a49 sub_1403a8120
 *   0x140be0a56 sub_14030ad50
 *   0x140be0a63 sub_14030ad50
 *   0x140be0a70 sub_14030ad50
 *   0x140be0a7d sub_14030ad50
 *   0x140be0a8a sub_14030ad50
 *   0x140be0aa7 sub_140324820
 *   0x140be0abe sub_1404f6e00
 *   0x140be0aca sub_140bdbe20
 *   0x140be0ae8 sub_1403a8120
 *   0x140be0af1 class_141c070c0::~class_141c070c0
 *   0x140be0af9 class_141b72ed8::class_141b72ed8 (3)
 *   0x140be0b13 sub_1403a6970
 *   0x140be0b2b void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d88650 g_141d88650 stored
 *   0x141d888c8 g_141d888c8 stored
 *   0x141d88ba0 g_141d88ba0 stored
 *   0x141d88e18 g_141d88e18 stored
 * class: class_141d88ba0 (slot 2, overrides class_141d88650::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d88ba0 vtable_141d88ba0 [code]
 * interface:
 *   signature: i64@rax class_141d88ba0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d88ba0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x100_64 */

// 0x140be0a20 class_141d88ba0__vf2 (291 bytes)
// likely: the result (heuristic)
struct class_141d88ba0 *class_141d88ba0__vf2(struct class_141d88ba0 *this, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    this->vt = (void *)&g_141d88ba0;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141d88e18;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 408);
    sub_14030ad50((void *)this + 376);
    sub_14030ad50((void *)this + 344);
    sub_14030ad50((void *)this + 312);
    sub_14030ad50((void *)this + 280);
    this->f0x100_64 = 0;
    v2 = this->f0xf8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0xf8_64 = 0;
    }
    sub_1404f6e00((void *)this + 184);
    sub_140bdbe20((void *)this + 168);
    this->vt = (void *)&g_141d88650;
    *(ptr_u *)v1 = (void *)&g_141d888c8;
    sub_1403a8120(this);
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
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
