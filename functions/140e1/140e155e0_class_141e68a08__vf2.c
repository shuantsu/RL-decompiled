/* class_141e68a08::vf2 @ 0x140e155e0
 * name: class_141e68a08::vf2 (vtable); C name class_141e68a08__vf2
 * 202 bytes, 7 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e155fe sub_1403a8120
 *   0x140e15619 sub_140324820
 *   0x140e15630 sub_1402d3ad0
 *   0x140e1563c sub_140e0f600
 *   0x140e15645 sub_140e0f560
 *   0x140e15658 sub_1403a8120
 *   0x140e15660 class_141b72ed8::class_141b72ed8 (3)
 *   0x140e1567a sub_1403a6970
 *   0x140e15692 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8a730 g_141a8a730 stored
 *   0x141e68a08 g_141e68a08 stored
 * class: class_141e68a08 (slot 2, overrides class_141a8a730::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e68a08 vtable_141e68a08 [code]
 * interface:
 *   signature: i64@rax class_141e68a08__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68a08; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0xd8_32 */

// 0x140e155e0 class_141e68a08__vf2 (202 bytes)
// likely: the result (heuristic)
struct class_141e68a08 *class_141e68a08__vf2(struct class_141e68a08 *this, uint8_t a2)
{
    uint64_t v1;

    this->vt = (void *)&g_141e68a08;
    sub_1403a8120(this);
    this->f0xd8_32 = 0;
    v1 = this->f0xd0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xd0_64 = 0;
    }
    sub_1402d3ad0((void *)this + 144);
    sub_140e0f600((void *)this + 128);
    sub_140e0f560((void *)this + 112);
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
