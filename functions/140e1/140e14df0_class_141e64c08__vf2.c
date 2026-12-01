/* class_141e64c08::vf2 @ 0x140e14df0
 * name: class_141e64c08::vf2 (vtable); C name class_141e64c08__vf2
 * 141 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e14e19 sub_1403a8120
 *   0x140e14e22 sub_140300460
 *   0x140e14e2b class_141c070c0::~class_141c070c0
 *   0x140e14e33 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e14e4d sub_1403a6970
 *   0x140e14e65 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e64c08 g_141e64c08 stored
 *   0x141e64e78 g_141e64e78 stored
 * class: class_141e64c08 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e64c08 vtable_141e64c08 [code]
 * interface:
 *   signature: i64@rax class_141e64c08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e64c08; /* likely: a class, its layout is in types.h */

// 0x140e14df0 class_141e64c08__vf2 (141 bytes)
// likely: the result (heuristic)
struct class_141e64c08 *class_141e64c08__vf2(struct class_141e64c08 *this, uint8_t a2)
{
    void *v1;

    this->vt = (void *)&g_141e64c08;
    v1 = (void *)this + 96;
    *(ptr_u *)v1 = (void *)&g_141e64e78;
    sub_1403a8120(this);
    sub_140300460((void *)this + 104);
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
