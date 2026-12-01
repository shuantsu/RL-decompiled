/* class_141a62520::vf9 @ 0x1402bb190
 * name: class_141a62520::vf9 (vtable); C name class_141a62520__vf9
 * 517 bytes, 1 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402bb1a0 class_141a624d0::vf9
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a62578 "btGeneric6DofConstraintData"
 * class: class_141a62520 (slot 9, introduced)
 * vtable slots:
 *   slot 9 of 0x141a62520 vtable_141a62520 [code]
 * interface:
 *   signature: i64@rax class_141a62520__vf9(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402bb190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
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
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint32_t f0x100_32;
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bb190_1) == 264, "");

struct class_141a62520; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x5c_32, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0x7c_32, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, … (46 in all) */

// 0x1402bb190 class_141a62520__vf9 (517 bytes)
// likely: the result (heuristic)
uint64_t class_141a62520__vf9(struct class_141a62520 *this, struct s_1402bb190_1 *a2, void *a3)
{
    class_141a624d0__vf9((struct class_141a624d0 *)this, a2, a3);
    a2->f0x40_32 = this->f0x50_32;
    a2->f0x44_32 = this->f0x54_32;
    a2->f0x48_32 = this->f0x58_32;
    a2->f0x4c_32 = this->f0x5c_32;
    a2->f0x50_32 = this->f0x60_32;
    a2->f0x54_32 = this->f0x64_32;
    a2->f0x58_32 = this->f0x68_32;
    a2->f0x5c_32 = this->f0x6c_32;
    a2->f0x60_32 = this->f0x70_32;
    a2->f0x64_32 = this->f0x74_32;
    a2->f0x68_32 = this->f0x78_32;
    a2->f0x6c_32 = this->f0x7c_32;
    a2->f0x70_32 = this->f0x80_32;
    a2->f0x74_32 = this->f0x84_32;
    a2->f0x78_32 = this->f0x88_32;
    a2->f0x7c_32 = this->f0x8c_32;
    a2->f0x80_32 = this->f0x90_32;
    a2->f0x84_32 = this->f0x94_32;
    a2->f0x88_32 = this->f0x98_32;
    a2->f0x8c_32 = this->f0x9c_32;
    a2->f0x90_32 = this->f0xa0_32;
    a2->f0x94_32 = this->f0xa4_32;
    a2->f0x98_32 = this->f0xa8_32;
    a2->f0x9c_32 = this->f0xac_32;
    a2->f0xa0_32 = this->f0xb0_32;
    a2->f0xa4_32 = this->f0xb4_32;
    a2->f0xa8_32 = this->f0xb8_32;
    a2->f0xac_32 = this->f0xbc_32;
    a2->f0xb0_32 = this->f0xc0_32;
    a2->f0xb4_32 = this->f0xc4_32;
    a2->f0xb8_32 = this->f0xc8_32;
    a2->f0xbc_32 = this->f0xcc_32;
    a2->f0xf0_32 = this->f0x3e0_32;
    a2->f0xe0_32 = this->f0x3e4_32;
    a2->f0xd0_32 = this->f0x310_32;
    a2->f0xc0_32 = this->f0x320_32;
    a2->f0xf4_32 = this->f0x420_32;
    a2->f0xe4_32 = this->f0x424_32;
    a2->f0xd4_32 = this->f0x314_32;
    a2->f0xc4_32 = this->f0x324_32;
    a2->f0xf8_32 = this->f0x460_32;
    a2->f0xe8_32 = this->f0x464_32;
    a2->f0xd8_32 = this->f0x318_32;
    a2->f0xc8_32 = this->f0x328_32;
    a2->f0x100_32 = this->f0x5a0_8 != 0;
    a2->f0x104_32 = this->f0x5a1_8 != 0;
    return (uint64_t)"btGeneric6DofConstraintData";
}
