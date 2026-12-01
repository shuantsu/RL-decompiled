/* class_142098d38::vf0 @ 0x14189ad50
 * name: class_142098d38::vf0 (vtable); C name class_142098d38__vf0
 * 647 bytes, 1 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14189ad60 class_142093a48::vf98
 *   0x14189afba (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142098d38 (slot 0, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 0 of 0x142098d38 vtable_142098d38 [code]
 * interface:
 *   signature: void class_142098d38__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14189ad50_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[80];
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
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189ad50_2) == 272, "");

struct class_142098d38; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x170_32, f0x174_32, f0x178_32, f0x17c_32, f0x180_32, f0x184_32, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x1e8_32, f0x1ec_32, f0x1f0_32, f0x1f4_32, f0x1f8_32, … (48 in all) */

struct s_1418701c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14189ad50 class_142098d38__vf0 (647 bytes)
// likely: that there is no result (heuristic)
void class_142098d38__vf0(struct class_142098d38 *this, struct s_1418701c0_1 *a2, struct s_14189ad50_2 *a3)
{
    class_142093a48__vf98((struct class_142093a48 *)this, a2);
    this->f0x170_32 = a3->f0x0_32;
    this->f0x174_32 = a3->f0x4_32;
    this->f0x178_32 = a3->f0x8_32;
    this->f0x17c_32 = a3->f0xc_32;
    this->f0x180_32 = a3->f0x10_32;
    this->f0x184_32 = a3->f0x14_32;
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)((void *)a3 + 24);
    *(uint128_u *)((void *)this + 408) = *(uint128_u *)((void *)a3 + 40);
    *(uint128_u *)((void *)this + 424) = *(uint128_u *)((void *)a3 + 56);
    *(uint128_u *)((void *)this + 440) = *(uint128_u *)((void *)a3 + 72);
    *(uint128_u *)((void *)this + 456) = *(uint128_u *)((void *)a3 + 88);
    this->f0x1d8_32 = a3->f0x68_32;
    this->f0x1dc_32 = a3->f0x6c_32;
    this->f0x1e0_32 = a3->f0x70_32;
    this->f0x1e4_32 = a3->f0x74_32;
    this->f0x1e8_32 = a3->f0x78_32;
    this->f0x1ec_32 = a3->f0x7c_32;
    this->f0x1f0_32 = a3->f0x80_32;
    this->f0x1f4_32 = a3->f0x84_32;
    this->f0x1f8_32 = a3->f0x88_32;
    this->f0x1fc_32 = a3->f0x8c_32;
    this->f0x200_32 = a3->f0x90_32;
    this->f0x204_32 = a3->f0x94_32;
    this->f0x218_32 = a3->f0x98_32;
    this->f0x21c_32 = a3->f0x9c_32;
    this->f0x220_32 = a3->f0xa0_32;
    this->f0x224_32 = a3->f0xa4_32;
    this->f0x208_32 = a3->f0xa8_32;
    this->f0x20c_32 = a3->f0xac_32;
    this->f0x210_32 = a3->f0xb0_32;
    this->f0x214_32 = a3->f0xb4_32;
    this->f0x228_32 = a3->f0xb8_32;
    this->f0x22c_32 = a3->f0xbc_32;
    this->f0x230_32 = a3->f0xc0_32;
    this->f0x234_32 = a3->f0xc4_32;
    this->f0x294_32 = a3->f0x10c_32;
    this->f0x238_32 = a3->f0xc8_32;
    this->f0x23c_32 = a3->f0xcc_32;
    this->f0x240_32 = a3->f0xd0_32;
    this->f0x244_32 = a3->f0xd4_32;
    this->f0x248_32 = a3->f0xd8_32;
    this->f0x24c_32 = a3->f0xdc_32;
    this->f0x250_32 = a3->f0xe0_32;
    this->f0x254_32 = a3->f0xe4_32;
    this->f0x258_32 = a3->f0xe8_32;
    this->f0x25c_32 = a3->f0xec_32;
    this->f0x260_32 = a3->f0xf0_32;
    this->f0x264_32 = a3->f0xf4_32;
    this->f0x268_32 = a3->f0xf8_32;
    this->f0x60_32 = a3->f0xfc_32;
    this->f0x26c_32 = a3->f0x100_32;
    this->f0x270_32 = a3->f0x104_32;
    this->f0x274_32 = a3->f0x108_32;
    this->vt->vf118(this) /* likely */;
    this->vt->vf119(this) /* likely */; return;
}
