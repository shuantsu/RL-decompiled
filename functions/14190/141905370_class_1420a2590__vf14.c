/* class_1420a2590::vf14 @ 0x141905370
 * name: class_1420a2590::vf14 (vtable); C name class_1420a2590__vf14
 * 703 bytes, 1 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141905383 sub_1417d8e30
 *   0x1419055ee (indirect)
 *   0x1419055ff (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_1420a2590 (slot 14, introduced)
 * vtable slots:
 *   slot 14 of 0x1420a2590 vtable_1420a2590 [code]
 * interface:
 *   signature: i8@rax class_1420a2590__vf14(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a2590; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, … (47 in all) */

struct s_141905370_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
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
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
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
    uint8_t _pad_0xbc[180];
    uint16_t f0x170_16;
    uint8_t _pad_0x172[18];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint32_t f0x18c_32;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint32_t f0x198_32;
    uint32_t f0x19c_32;
    uint16_t f0x1a0_16;
    uint8_t _pad_0x1a2[2];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141905370_1) == 440, "");

// 0x141905370 class_1420a2590__vf14 (703 bytes)
// likely: the result (heuristic)
int8_t class_1420a2590__vf14(struct class_1420a2590 *this, struct s_141905370_1 *a2)
{
    float v1;
    uint128_t v2;
    void *v3, *v4;

    sub_1417d8e30(a2);
    a2->f0x0_32 = this->f0x8_32;
    *(uint128_u *)((void *)a2 + 24) = *(uint128_u *)((void *)this + 272);
    *(uint128_u *)((void *)a2 + 40) = *(uint128_u *)((void *)this + 288);
    a2->f0x38_32 = this->f0x130_32;
    a2->f0x3c_32 = this->f0x134_32;
    a2->f0x40_32 = this->f0x138_32;
    a2->f0x44_32 = this->f0x13c_32;
    v1 = this->f0x68_f32;
    a2->f0x48_f32 = v1 + v1;
    a2->f0x4c_32 = this->f0x6c_32;
    a2->f0x50_32 = this->f0x70_32;
    a2->f0x64_32 = this->f0x1c_32;
    a2->f0x54_32 = this->f0x14_32;
    a2->f0x58_32 = this->f0x18_32;
    a2->f0x5c_32 = this->f0x10_32;
    a2->f0x68_32 = this->f0x28_32;
    a2->f0x6c_32 = this->f0x2c_32;
    a2->f0x70_32 = this->f0x44_32;
    a2->f0x7c_32 = this->f0x48_32;
    a2->f0x94_32 = this->f0x78_32;
    a2->f0x98_32 = this->f0x7c_32;
    a2->f0x60_32 = this->f0x4c_32;
    a2->f0x78_32 = this->f0x24_32;
    a2->f0x74_32 = this->f0x20_32;
    a2->f0x84_32 = this->f0x34_32;
    a2->f0x80_32 = this->f0x30_32;
    a2->f0x88_f32 = 1.0f - this->f0x38_f32;
    a2->f0x8c_f32 = 1.0f - this->f0x3c_f32;
    a2->f0x90_32 = this->f0x40_32;
    a2->f0x9c_32 = this->f0x50_32;
    a2->f0xa0_32 = this->f0x54_32;
    a2->f0xa4_32 = this->f0x58_32;
    a2->f0xa8_32 = this->f0x5c_32;
    a2->f0xac_32 = this->f0x60_32;
    a2->f0xb0_32 = this->f0x64_32;
    a2->f0xb4_32 = this->f0x84_32;
    a2->f0xb8_32 = this->f0x80_32;
    *(uint128_u *)((void *)a2 + 192) = *(uint128_u *)((void *)this + 384);
    *(uint128_u *)((void *)a2 + 208) = *(uint128_u *)((void *)this + 400);
    *(uint128_u *)((void *)a2 + 224) = *(uint128_u *)((void *)this + 416);
    *(uint128_u *)((void *)a2 + 240) = *(uint128_u *)((void *)this + 432);
    *(uint128_u *)((void *)a2 + 256) = *(uint128_u *)((void *)this + 448);
    *(uint128_u *)((void *)a2 + 272) = *(uint128_u *)((void *)this + 464);
    *(uint128_u *)((void *)a2 + 288) = *(uint128_u *)((void *)this + 480);
    *(uint128_u *)((void *)a2 + 304) = *(uint128_u *)((void *)this + 496);
    *(uint128_u *)((void *)a2 + 320) = *(uint128_u *)((void *)this + 512);
    *(uint128_u *)((void *)a2 + 336) = *(uint128_u *)((void *)this + 528);
    v2 = *(uint128_u *)((void *)this + 544);
    *(uint128_u *)((void *)a2 + 352) = v2;
    a2->f0x170_16 = this->f0x142_16;
    *(uint128_u *)((void *)a2 + 372) = *(uint128_u *)((void *)this + 324);
    a2->f0x1a0_16 = this->f0x140_16;
    a2->f0x184_32 = this->f0x8c_32;
    a2->f0x188_32 = this->f0x90_32;
    a2->f0x18c_32 = this->f0x94_32;
    a2->f0x190_32 = this->f0x98_32;
    a2->f0x194_32 = this->f0x9c_32;
    a2->f0x198_32 = this->f0xa0_32;
    a2->f0x19c_32 = this->f0x3f4_32;
    a2->f0x1a4_32 = this->f0xc_32;
    v3 = (void *)this->f0x168_64;
    a2->f0x8_64 = VCALL(v3, 3)(v3, v2) /* likely */;
    v4 = (void *)this->f0x168_64;
    a2->f0x10_64 = VCALL(v4, 5)(v4) /* likely */;
    a2->f0x1b0_64 = this->f0x158_64;
    a2->f0x1a8_64 = this->f0x160_64;
    return 1;
}
