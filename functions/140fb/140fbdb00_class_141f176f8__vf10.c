/* class_141f176f8::vf10 @ 0x140fbdb00
 * name: class_141f176f8::vf10 (vtable); C name class_141f176f8__vf10
 * 145 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbdb1a (indirect)
 *   0x140fbdb25 (indirect)
 *   0x140fbdb32 sub_140fbb3c0
 *   0x140fbdb62 memmove (import)
 *   0x140fbdb83 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f176f8 (slot 10, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141f176f8 vtable_141f176f8 [code]
 *   slot 10 of 0x141f17a40 vtable_141f17a40 [code]
 * interface:
 *   signature: void class_141f176f8__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f176f8::vf9 at 0x140fbdbcc, through class_141f176f8::vf10 (vf10_DumpTempAllocsToFile)
 */
struct s_140fbdb00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbdb00_1) == 120, "");

struct class_141f176f8; /* likely: a class, its layout is in types.h; fields used here: f0x24_32, f0xd8_64, f0xe0_32 */

// 0x140fbdb00 class_141f176f8__vf10 (145 bytes)
// likely: that there is no result (heuristic)
void class_141f176f8__vf10(struct class_141f176f8 *this, struct s_140fbdb00_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    if (a2->f0x70_64 == 0) {
        return;
    }
    this->vt->vf11_DumpTempAllocsToFile(this) /* likely */;
    VCALL(a2, 4)(a2, 0) /* likely */;
    v1 = sub_140fbb3c0((void *)this + 208, a2->f0x20_32);
    if (v1 != 0) {
        v2 = this->f0xd8_64 + ((uint64_t)(this->f0xe0_32 - 1) << 3);
        if (v1 < v2) {
            memmove(v1, v1 + 8, (uint32_t)(v2 - v1) & 0xfffffff8) /* likely */;
        }
        this->f0xe0_32 = this->f0xe0_32 - 1;
    }
    v3 = (void *)this + 16;
    v4 = this->f0x24_32;
    this->f0x24_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(v3, 3)(v3) /* likely */;
    }
    return;
}
