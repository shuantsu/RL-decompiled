/* class_141e45ac8::vf2 @ 0x140dd1670
 * name: class_141e45ac8::vf2 (vtable); C name class_141e45ac8__vf2
 * 138 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd169c sub_1403a8120
 *   0x140dd16a8 class_141c070c0::~class_141c070c0
 *   0x140dd16b0 class_141b80c60::class_141b80c60 (2)
 *   0x140dd16ca sub_1403a6970
 *   0x140dd16e2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e45ac8 g_141e45ac8 stored
 *   0x141e45d60 g_141e45d60 stored
 * class: class_141e45ac8 (slot 2, overrides class_141b9d3e8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e45ac8 vtable_141e45ac8 [code]
 * interface:
 *   signature: i64@rax class_141e45ac8__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45ac8; /* likely: a class, its layout is in types.h */

// 0x140dd1670 class_141e45ac8__vf2 (138 bytes)
// likely: the result (heuristic)
struct class_141e45ac8 *class_141e45ac8__vf2(struct class_141e45ac8 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141e45ac8;
    v1 = (void *)this + 240;
    *(ptr_u *)v1 = (void *)&g_141e45d60;
    sub_1403a8120(this);
    class_141c070c0__dtor((struct class_141c070c0 *)v1);
    class_141b80c60__ctor_2((struct class_141b80c60 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
