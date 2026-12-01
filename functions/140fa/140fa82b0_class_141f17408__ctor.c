/* class_141f17408::class_141f17408 @ 0x140fa82b0
 * name: class_141f17408::class_141f17408 (vtable); C name class_141f17408__ctor
 * 293 bytes, 4 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 5 loads from read-only memory folded
 * globals:
 *   0x141f173f8 g_141f173f8 stored
 *   0x141f17408 g_141f17408 stored
 *   0x142517f90 g_142517f90 read|write 4
 *   0x142517f98 g_142517f98 read|write 8
 *   0x142517fa0 g_142517fa0 read|write 8
 * constructor candidate of class_141f17408 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f17408__ctor(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17408; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_8, f0x38_32, f0x3c_32, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_32, f0x54_32, f0x58_32, … (26 in all) */

struct s_140fa82b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3372 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa82b0_32) == 24, "");

// 0x140fa82b0 class_141f17408__ctor (293 bytes)
// likely: the result (heuristic)
struct class_141f17408 *class_141f17408__ctor(struct class_141f17408 *this)
{
    uint128_t v1, v2, v3;
    uint8_t local_38[48];

    this->f0x8_64 = 0;
    this->vt = (void *)&g_141f173f8;
    this->f0x18_64 = *(uint64_u *)&g_142517f98;
    this->f0x10_64 = 0;
    if (*(uint64_u *)&g_142517fa0 != 0) {
        *(ptr_u *)(*(uint64_u *)&g_142517f98 + 16) = this;
    } else {
        *(ptr_u *)&g_142517fa0 = this;
    }
    *(uint32_u *)&g_142517f90 = *(uint32_u *)&g_142517f90 + 1;
    *(ptr_u *)&g_142517f98 = this;
    this->vt = (void *)&g_141f17408;
    this->f0x38_8 = 0;
    this->f0x38_32 = this->f0x38_32 & 0xff;
    this->f0x90_32 = 0x3f800000;
    this->f0x94_8 = 1;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x98_64 = 0;
    *(uint32_u *)&local_38[20] = 0;
    *(uint128_u *)&local_38[24] = 0;
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[12] = 0x3f80000000000000;
    v1 = *(uint128_u *)&local_38[16];
    *(uint32_u *)&local_38[8] = 0x3f800000;
    v2 = *(uint128_u *)local_38;
    v3 = *(uint128_u *)&local_38[32];
    *(uint128_u *)&this->f0x60_32 = v2;
    *(uint128_u *)&this->f0x70_32 = v1;
    *(uint128_u *)((void *)this + 128) = v_shuffle64x2(v3, 0, 0, 2);
    this->f0x48_32 = this->f0x6c_32;
    this->f0x4c_32 = this->f0x70_32;
    this->f0x50_32 = this->f0x74_32;
    this->f0x54_32 = this->f0x60_32;
    this->f0x58_32 = this->f0x64_32;
    this->f0x5c_32 = this->f0x68_32;
    this->f0x3c_32 = v1;
    this->f0x40_32 = (uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7) ^ 0x80000000;
    this->f0x44_32 = 0;
    return this;
}
