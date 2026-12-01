/* class_141a60b88::vf4 @ 0x14027db30
 * name: class_141a60b88::vf4 (vtable); C name class_141a60b88__vf4
 * 694 bytes, 3 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027dceb (indirect)
 *   0x14027dd6b (indirect)
 *   0x14027dd7e (indirect)
 *   0x14027dd97 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a60808 "btCollisionObjectFloatData"
 * class: class_141a60b88 (slot 4, introduced)
 * vtable slots:
 *   slot 4 of 0x141a60b88 vtable_141a60b88 [code]
 * interface:
 *   signature: i64@rax class_141a60b88__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a60b88::vf5 at 0x14027f091, through class_141a60b88::vf4
 */
struct class_141a60b88; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, … (60 in all) */

struct s_14027db30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint32_t f0xec_32;
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027db30_1) == 268, "");

// 0x14027db30 class_141a60b88__vf4 (694 bytes)
// likely: the result (heuristic)
uint64_t class_141a60b88__vf4(struct class_141a60b88 *this, struct s_14027db30_1 *a2, void *a3)
{
    uint64_t v1, v2, v3;

    a2->f0x20_32 = this->f0x10_32;
    a2->f0x24_32 = this->f0x14_32;
    a2->f0x28_32 = this->f0x18_32;
    a2->f0x2c_32 = this->f0x1c_32;
    a2->f0x30_32 = this->f0x20_32;
    a2->f0x34_32 = this->f0x24_32;
    a2->f0x38_32 = this->f0x28_32;
    a2->f0x3c_32 = this->f0x2c_32;
    a2->f0x40_32 = this->f0x30_32;
    a2->f0x44_32 = this->f0x34_32;
    a2->f0x48_32 = this->f0x38_32;
    a2->f0x4c_32 = this->f0x3c_32;
    a2->f0x50_32 = this->f0x40_32;
    a2->f0x54_32 = this->f0x44_32;
    a2->f0x58_32 = this->f0x48_32;
    a2->f0x5c_32 = this->f0x4c_32;
    a2->f0x60_32 = this->f0x50_32;
    a2->f0x64_32 = this->f0x54_32;
    a2->f0x68_32 = this->f0x58_32;
    a2->f0x6c_32 = this->f0x5c_32;
    a2->f0x70_32 = this->f0x60_32;
    a2->f0x74_32 = this->f0x64_32;
    a2->f0x78_32 = this->f0x68_32;
    a2->f0x7c_32 = this->f0x6c_32;
    a2->f0x80_32 = this->f0x70_32;
    a2->f0x84_32 = this->f0x74_32;
    a2->f0x88_32 = this->f0x78_32;
    a2->f0x8c_32 = this->f0x7c_32;
    a2->f0x90_32 = this->f0x80_32;
    a2->f0x94_32 = this->f0x84_32;
    a2->f0x98_32 = this->f0x88_32;
    a2->f0x9c_32 = this->f0x8c_32;
    a2->f0xa0_32 = this->f0x90_32;
    a2->f0xa4_32 = this->f0x94_32;
    a2->f0xa8_32 = this->f0x98_32;
    a2->f0xac_32 = this->f0x9c_32;
    a2->f0xb0_32 = this->f0xa0_32;
    a2->f0xb4_32 = this->f0xa4_32;
    a2->f0xb8_32 = this->f0xa8_32;
    a2->f0xbc_32 = this->f0xac_32;
    a2->f0xc0_32 = this->f0xb0_32;
    a2->f0xc4_32 = this->f0xb4_32;
    a2->f0xc8_32 = this->f0xb8_32;
    a2->f0xcc_32 = this->f0xbc_32;
    a2->f0xf0_32 = this->f0xc0_32;
    a2->f0xd0_32 = this->f0xc4_32;
    a2->f0x0_64 = 0;
    v1 = VCALL(a3, 6)(a3, this->f0xd0_64) /* likely */;
    a2->f0x10_64 = 0;
    a2->f0x8_64 = v1;
    a2->f0xf4_32 = this->f0xe8_32;
    a2->f0xf8_32 = this->f0xec_32;
    a2->f0xfc_32 = this->f0xf0_32;
    a2->f0x100_32 = this->f0xf4_32;
    a2->f0xd4_32 = this->f0xf8_32;
    a2->f0xd8_32 = this->f0xfc_32;
    a2->f0xdc_32 = this->f0x104_32;
    a2->f0xe0_32 = this->f0x100_32;
    a2->f0x104_32 = this->f0x108_32;
    v2 = VCALL(a3, 9)(a3, this) /* likely */;
    v3 = VCALL(a3, 6)(a3, v2) /* likely */;
    a2->f0x18_64 = v3;
    if (v3 != 0) {
        VCALL(a3, 11)(a3, v2) /* likely */;
    }
    a2->f0xe4_32 = this->f0x118_32;
    a2->f0xe8_32 = this->f0x11c_32;
    a2->f0xec_32 = this->f0x120_32;
    a2->f0x108_32 = this->f0x124_32;
    return (uint64_t)"btCollisionObjectFloatData";
}
