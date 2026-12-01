/* class_141d5b210::vf2 @ 0x140b69a10
 * name: class_141d5b210::vf2 (vtable); C name class_141d5b210__vf2
 * 273 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b69a2e sub_1403a8120
 *   0x140b69a52 (indirect)
 *   0x140b69a6b sub_140324820
 *   0x140b69a8a sub_140324820
 *   0x140b69aa9 sub_140324820
 *   0x140b69ac8 sub_140324820
 *   0x140b69ad7 class_141a8a730::class_141a8a730 (5)
 *   0x140b69af1 sub_1403a6970
 *   0x140b69b09 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d5b210 g_141d5b210 stored
 * class: class_141d5b210 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d5b210 vtable_141d5b210 [code]
 * interface:
 *   signature: i64@rax class_141d5b210__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b210; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_64, f0x290_64, f0x298_64, f0x320_64, f0x328_64, f0x330_64, f0x338_64, f0x340_64 */

struct s_140b69a10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b69a10_32) == 32, "");

// 0x140b69a10 class_141d5b210__vf2 (273 bytes)
// likely: the result (heuristic)
struct class_141d5b210 *class_141d5b210__vf2(struct class_141d5b210 *this, uint8_t a2)
{
    struct s_140b69a10_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;

    this->vt = (void *)&g_141d5b210;
    sub_1403a8120(this);
    v1 = (struct s_140b69a10_32 *)this->f0x340_64;
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    this->f0x338_64 = 0;
    v3 = this->f0x330_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x330_64 = 0;
    }
    this->f0x328_64 = 0;
    v4 = this->f0x320_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x320_64 = 0;
    }
    this->f0x298_64 = 0;
    v5 = this->f0x290_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        this->f0x290_64 = 0;
    }
    this->f0x288_64 = 0;
    v6 = this->f0x280_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        this->f0x280_64 = 0;
    }
    class_141a8a730__ctor_5((struct class_141a8a730 *)this);
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1403a6970(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
