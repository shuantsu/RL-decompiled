/* class_141bf00c0::vf2 @ 0x140549ff0
 * name: class_141bf00c0::vf2 (vtable); C name class_141bf00c0__vf2
 * 161 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054a009 sub_1403a8120
 *   0x14054a025 sub_140324820
 *   0x14054a039 sub_1405480c0
 *   0x14054a048 sub_140553300
 *   0x14054a051 class_141b72ed8::class_141b72ed8 (3)
 *   0x14054a06b sub_1403a6970
 *   0x14054a07e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bf00c0 g_141bf00c0 stored
 * class: class_141bf00c0 (slot 2, overrides class_141b72ed8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141bf00c0 vtable_141bf00c0 [code]
 * interface:
 *   signature: i64@rax class_141bf00c0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf00c0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0xc8_64, f0xd0_64 */

struct s_140553300_0; /* likely: accessed elsewhere (types.h) */

// 0x140549ff0 class_141bf00c0__vf2 (161 bytes)
// likely: the result (heuristic)
struct class_141bf00c0 *class_141bf00c0__vf2(struct class_141bf00c0 *this, uint8_t a2)
{
    uint64_t v1;
    struct s_140553300_0 *v2;

    this->vt = (void *)&g_141bf00c0;
    sub_1403a8120(this);
    this->f0xd0_64 = 0;
    v1 = this->f0xc8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xc8_64 = 0;
    }
    sub_1405480c0((void *)this + 112);
    v2 = (struct s_140553300_0 *)this->f0x60_64;
    if (v2 != NULL) {
        sub_140553300(v2);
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
