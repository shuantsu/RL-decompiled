/* class_141f20b38::vf15 @ 0x141080250
 * name: class_141f20b38::vf15 (vtable); C name class_141f20b38__vf15
 * 270 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state likely-withdrawn
 * calls:
 *   0x1410802b7 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410802ff (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[likely-withdrawn] at 0x141080250: likely: the text leaves out a computation its likely facts hide: and at 0x1410802a9 from lshr at 0x1410802a6 (a likely argument list); taken back: the likely argument lists of the calls at 0x1410802b7
 * class: class_141f20b38 (slot 15, overrides _purecall) [likely]
 * vtable slots:
 *   slot 15 of 0x141f20b38 vtable_141f20b38 [code]
 * interface:
 *   signature: void class_141f20b38__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1d9b0::vf3 at 0x141049997, through class_141f1d9b0::vf15 (vf15__purecall)
 */
struct class_141f20b38; /* likely: a class, its layout is in types.h; fields used here: f0x44_32, f0x48_32, f0x100_64, f0x108_64 */

struct s_141080250_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080250_1) == 52, "");

// 0x141080250 class_141f20b38__vf15 (270 bytes)
void class_141f20b38__vf15(struct class_141f20b38 *this, struct s_141080250_1 *a2)
{
    uint64_t r9; // = r9 at entry
    uint128_t xmm1; // = xmm1 at entry
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    uint16_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    if (this->f0x100_64 == 0) {
        a2->f0xc_32 = 43;
        a2->f0x0_64 = 0;
        a2->f0x12_16 = 0;
        a2->f0x10_16 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0xffffffff;
        a2->f0x24_32 = 0x3f800000;
        a2->f0x28_32 = 0xffffffff;
        a2->f0x2c_32 = 1;
        a2->f0x30_32 = 2;
        return;
    }
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        a2->f0x30_32 = 17;
        return;
    }
    v2 = this->f0x108_64;
    v3 = this->f0x44_32;
    if (v2 == 0) {
        v2 = AK__MemoryMgr__Malign(5, v1 * ((this->f0x48_32 >> 6) & 0x3ff), 16, r9, xmm1, xmm2, xmm3);
        this->f0x108_64 = v2;
        if (v2 == 0) {
            a2->f0x30_32 = 2;
            return;
        }
    }
    a2->f0x0_64 = v2;
    a2->f0x8_32 = v3;
    a2->f0x12_16 = 0;
    a2->f0xc_32 = 43;
    v4 = (void *)this->f0x100_64;
    VCALL(v4, 12)(v4) /* likely */;
    a2->f0x30_32 = a2->f0xc_32;
    return;
}
