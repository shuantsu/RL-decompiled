/* class_141e68f20::vf2 @ 0x140e157d0
 * name: class_141e68f20::vf2 (vtable); C name class_141e68f20__vf2
 * 318 bytes, 13 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e157f3 sub_1403a8120
 *   0x140e15800 sub_14030ad50
 *   0x140e1580d sub_14030ad50
 *   0x140e1581a sub_14030ad50
 *   0x140e15835 sub_140324820
 *   0x140e15848 sub_1402d35a0
 *   0x140e15854 sub_1402d35a0
 *   0x140e15860 sub_1402d35a0
 *   0x140e15877 sub_140324820
 *   0x140e1588a sub_1402d3ad0
 *   0x140e158a2 sub_140324820
 *   0x140e158c1 sub_140324820
 *   0x140e158d0 class_141e01428::class_141e01428 (2)
 *   0x140e158ea sub_1403a6970
 *   0x140e158f1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e68f20 g_141e68f20 stored
 * class: class_141e68f20 (slot 2, overrides class_141e01428::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141e68f20 vtable_141e68f20 [code]
 * interface:
 *   signature: i64@rax class_141e68f20__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e68f20; /* likely: a class, its layout is in types.h; fields used here: f0x230_64, f0x238_64, f0x240_64, f0x248_64, f0x290_64, f0x298_32, f0x2e8_64, f0x2f0_64 */

// 0x140e157d0 class_141e68f20__vf2 (318 bytes)
// likely: the result (heuristic)
struct class_141e68f20 *class_141e68f20__vf2(struct class_141e68f20 *this, uint8_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = (void *)&g_141e68f20;
    sub_1403a8120(this);
    sub_14030ad50((void *)this + 824);
    sub_14030ad50((void *)this + 792);
    sub_14030ad50((void *)this + 760);
    this->f0x2f0_64 = 0;
    v1 = this->f0x2e8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        this->f0x2e8_64 = 0;
    }
    sub_1402d35a0((void *)this + 704);
    sub_1402d35a0((void *)this + 688);
    sub_1402d35a0((void *)this + 672);
    this->f0x298_32 = 0;
    v2 = this->f0x290_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        this->f0x290_64 = 0;
    }
    sub_1402d3ad0((void *)this + 592);
    this->f0x248_64 = 0;
    v3 = this->f0x240_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x240_64 = 0;
    }
    this->f0x238_64 = 0;
    v4 = this->f0x230_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x230_64 = 0;
    }
    class_141e01428__ctor_2((struct class_141e01428 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) != 0) {
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_1403a6970(this);
        }
    }
    return this;
}
