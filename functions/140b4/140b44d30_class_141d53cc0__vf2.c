/* class_141d53cc0::vf2 @ 0x140b44d30
 * name: class_141d53cc0::vf2 (vtable); C name class_141d53cc0__vf2
 * 211 bytes, 12 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b44d4e sub_1403a8120
 *   0x140b44d72 (indirect)
 *   0x140b44d8b sub_140324820
 *   0x140b44daa sub_140324820
 *   0x140b44db9 class_141a8a730::class_141a8a730 (5)
 *   0x140b44dd3 sub_1403a6970
 *   0x140b44deb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d53cc0 g_141d53cc0 stored
 * class: class_141d53cc0 (slot 2, overrides class_141b842f8::vf2) [likely]
 * vtable slots:
 *   slot 2 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: i64@rax class_141d53cc0__vf2(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_64, f0x338_64, f0x340_64, f0x348_64 */

struct s_140b44d30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44d30_32) == 32, "");

// 0x140b44d30 class_141d53cc0__vf2 (211 bytes)
// likely: the result (heuristic)
struct class_141d53cc0 *class_141d53cc0__vf2(struct class_141d53cc0 *this, uint8_t a2)
{
    struct s_140b44d30_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = (void *)&g_141d53cc0;
    sub_1403a8120(this);
    v1 = (struct s_140b44d30_32 *)this->f0x348_64;
    if (v1 != NULL) {
        v2 = v1->f0x1c_32;
        v1->f0x1c_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 10)(v1) /* likely */;
        }
    }
    this->f0x340_64 = 0;
    v3 = this->f0x338_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        this->f0x338_64 = 0;
    }
    this->f0x330_64 = 0;
    v4 = this->f0x328_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        this->f0x328_64 = 0;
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
