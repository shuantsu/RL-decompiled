/* class_141f1cd38::vf32 @ 0x141030050
 * name: class_141f1cd38::vf32 (vtable); C name class_141f1cd38__vf32
 * 152 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410300ba (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cd38 (slot 32, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 32 of 0x141f1cd38 vtable_141f1cd38 [code]
 * interface:
 *   signature: void class_141f1cd38__vf32(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cd38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_8, f0xb0_64, f0xd8_8 */

struct s_141030050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[600];
    uint32_t f0x300_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141030050_32) == 772, "");

// 0x141030050 class_141f1cd38__vf32 (152 bytes)
// likely: that there is no result (heuristic)
void class_141f1cd38__vf32(struct class_141f1cd38 *this, uint8_t a2)
{
    void *v1;
    struct s_141030050_32 *v2;
    uint32_t v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    this->f0xd8_8 = this->f0xd8_8 & 0xef;
    if ((this->f0xd8_8 & 6) != 0) {
        return;
    }
    v1 = (void *)this->f0xb0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141030050_32 *)this->f0x18_64;
    shadow_0 = v2->f0xa4_32;
    shadow_0_4 = (int32_t)(v2->f0x300_32 << 29) >> 29;
    VCALL(v1, 4)(v1, &shadow_2, (void *)this + 64, (void *)this + 40, &shadow_0, a2) /* likely */;
    v3 = shadow_2;
    if (v3 == 2 || v3 == 52) {
        this->f0xd8_8 = this->f0xd8_8 | 8;
    } else if (v3 == 17) {
        this->f0x20_8 = this->f0x20_8 | 4;
        return;
    }
    return;
}
