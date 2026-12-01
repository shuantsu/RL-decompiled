/* class_141e68c80::vf2 @ 0x140e156b0
 * name: class_141e68c80::vf2 (vtable); C name class_141e68c80__vf2
 * 277 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e156ce sub_1403a8120
 *   0x140e156db sub_14030ad50
 *   0x140e156e8 sub_14030ad50
 *   0x140e156f5 sub_14030ad50
 *   0x140e15710 sub_140324820
 *   0x140e1572f sub_140324820
 *   0x140e15748 sub_1403a8120
 *   0x140e15754 sub_1402d35a0
 *   0x140e1575d sub_140c6a5c0
 *   0x140e1576f sub_140324820
 *   0x140e1577b class_141b72ed8::class_141b72ed8 (3)
 *   0x140e15795 sub_1403a6970
 *   0x140e157ad void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd018 g_141dfd018 stored
 *   0x141e68c80 g_141e68c80 stored
 * class: class_141e68c80 (slot 2, overrides class_141dfd018::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e68c80 vtable_141e68c80 [code]
 * interface:
 *   signature: i64@rax class_141e68c80__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68c80; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64, f0x130_64, f0x138_64, f0x140_64, f0x148_64 */

// 0x140e156b0 class_141e68c80__vf2 (277 bytes)
// likely: the result (heuristic)
struct class_141e68c80 *class_141e68c80__vf2(struct class_141e68c80 *this, uint8_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = (void *)&g_141e68c80;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 408);
    sub_14030ad50((void *)this + 376);
    sub_14030ad50((void *)this + 344);
    this->f0x148_64 = 0;
    v1 = this->f0x140_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x140_64 = 0;
    }
    this->f0x138_64 = 0;
    v2 = this->f0x130_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x130_64 = 0;
    }
    this->vt = (void *)&g_141dfd018;
    sub_1403a8120(this);
    sub_1402d35a0((void *)this + 280);
    sub_140c6a5c0((void *)this + 120);
    this->f0x68_64 = 0;
    v3 = this->f0x60_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x60_64 = 0;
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
