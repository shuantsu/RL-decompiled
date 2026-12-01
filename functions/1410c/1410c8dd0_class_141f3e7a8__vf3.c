/* class_141f3e7a8::vf3 @ 0x1410c8dd0
 * name: class_141f3e7a8::vf3 (vtable); C name class_141f3e7a8__vf3
 * 343 bytes, 3 blocks, 51 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423978e8 g_1423978e8 read 16
 *   0x1423978f8 g_1423978f8 read 16
 *   0x142397908 g_142397908 read 8
 *   0x142397910 g_142397910 read 4
 * class: class_141f3e7a8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141f3e7a8 vtable_141f3e7a8 [code]
 * interface:
 *   signature: i64@rax class_141f3e7a8__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f3e7a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_64, f0x1c_32, f0x20_64, f0x28_32, f0x2c_64, f0x34_32, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, … (35 in all) */

// 0x1410c8dd0 class_141f3e7a8__vf3 (343 bytes)
// likely: the result (heuristic)
uint64_t class_141f3e7a8__vf3(struct class_141f3e7a8 *this, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint64_t v3;

    if (a4 != 0) {
        return this->vt->vf5(this, a3, a4) /* likely */;
    }
    v1 = *(uint128_u *)&g_1423978e8;
    this->f0x8_32 = 0x3f99999a;
    v2 = *(uint128_u *)&g_1423978f8;
    this->f0xc_32 = 0x40100000;
    *(uint128_u *)((void *)this + 156) = v1;
    this->f0x10_32 = 0x42c80000;
    v3 = *(uint64_u *)&g_142397908;
    *(uint128_u *)((void *)this + 172) = v2;
    this->f0x14_64 = 0x43340000;
    this->f0xbc_64 = v3;
    this->f0x1c_32 = 0x42c80000;
    this->f0x20_64 = 0x3f800000;
    this->f0x28_32 = 0x447a0000;
    this->f0x2c_64 = 0x3f800000;
    this->f0x34_32 = 0x461c4000;
    this->f0x38_32 = 0x3f800000;
    this->f0x3c_32 = 0x3f800000;
    this->f0x40_32 = 0x3f800000;
    this->f0x44_32 = 0x3f800000;
    this->f0x48_32 = 0x3784f34f;
    this->f0x4c_32 = 0x3f800000;
    this->f0x50_32 = 0x3dcccccd;
    this->f0x54_32 = 0x3d90fcc0;
    this->f0x5c_32 = 23;
    this->f0x60_64 = 0x41c80000;
    this->f0x68_32 = 0x42200000;
    this->f0x98_16 = 256;
    this->f0x6c_32 = 0x42a00000;
    this->f0x70_32 = 0x42c80000;
    this->f0x74_32 = 8;
    this->f0x7c_32 = 0x3784f34f;
    this->f0x78_32 = 0x3f800000;
    this->f0x80_64 = 3;
    this->f0x88_32 = 3;
    this->f0x8c_32 = 1;
    this->f0x90_32 = 3;
    this->f0x94_32 = 2;
    this->f0xc4_32 = *(uint32_u *)&g_142397910;
    this->f0x58_8 = 1;
    this->f0x9a_8 = 1;
    return 1;
}
