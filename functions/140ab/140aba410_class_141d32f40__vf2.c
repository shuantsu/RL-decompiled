/* class_141d32f40::vf2 @ 0x140aba410
 * name: class_141d32f40::vf2 (vtable); C name class_141d32f40__vf2
 * 207 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140aba42e sub_1403a8120
 *   0x140aba448 sub_140324820
 *   0x140aba464 sub_140324820
 *   0x140aba47a sub_1403a8120
 *   0x140aba48d sub_1403a8120
 *   0x140aba495 class_141b72ed8::class_141b72ed8 (3)
 *   0x140aba4af sub_1403a6970
 *   0x140aba4c7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be18a0 g_141be18a0 stored
 *   0x141be1bf8 g_141be1bf8 stored
 *   0x141d32f40 g_141d32f40 stored
 * class: class_141d32f40 (slot 2, overrides class_141be1bf8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d32f40 vtable_141d32f40 [code]
 * interface:
 *   signature: i64@rax class_141d32f40__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d32f40; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_64, f0xa0_64, f0xa8_64 */

// 0x140aba410 class_141d32f40__vf2 (207 bytes)
// likely: the result (heuristic)
struct class_141d32f40 *class_141d32f40__vf2(struct class_141d32f40 *this, uint8_t a2)
{
    uint64_t v1, v2;

    this->vt = (void *)&g_141d32f40;
    sub_1403a8120(this);
    this->f0xa8_64 = 0;
    v1 = this->f0xa0_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0xa0_64 = 0;
    }
    this->f0x80_64 = 0;
    v2 = this->f0x78_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x78_64 = 0;
    }
    this->vt = (void *)&g_141be1bf8;
    sub_1403a8120(this);
    this->vt = (void *)&g_141be18a0;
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
