/* class_141e2a170::class_141e2a170 @ 0x140d5e870
 * name: class_141e2a170::class_141e2a170 (vtable); C name class_141e2a170__ctor
 * 338 bytes, 5 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3890
 * calls:
 *   0x140d5e8de sub_1402d3fe0
 *   0x140d5e939 sub_1402d3fe0
 *   0x140d5e984 sub_140324820
 *   0x140d5e9a0 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2a170 g_141e2a170 stored
 * constructor candidate of class_141e2a170 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e2a170__ctor(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d5e870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e870_2) == 66, "");

struct class_141e2a170; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x38_64, f0x40_64, f0x48_64, f0x50_8, f0x50_64, f0x51_8, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x88_64, f0x90_64, f0x98_64, f0xa8_64, … (17 in all) */

// 0x140d5e870 class_141e2a170__ctor (338 bytes)
// likely: the result (heuristic)
struct class_141e2a170 *class_141e2a170__ctor(struct class_141e2a170 *this, uint32_t a2, struct s_140d5e870_2 *a3)
{
    uint64_t v1, v2;
    uint64_t local_88;
    uint128_t local_80;
    uint128_t local_70;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_0 = (uint64_t)this;
    shadow_0 = (uint64_t)&local_88;
    local_58 = 0;
    *(uint128_u *)local_50 = 0;
    local_88 = a3->f0x0_64;
    local_80 = *(uint128_u *)((void *)a3 + 8);
    local_70 = *(uint128_u *)((void *)a3 + 24);
    local_60 = a3->f0x28_64;
    sub_1402d3fe0(&local_58, (void *)a3 + 48);
    *(uint8_t *)&local_50[8] = a3->f0x40_8;
    *(uint8_t *)&local_50[9] = a3->f0x41_8;
    shadow_0 = (uint64_t)&local_88;
    this->f0x8_32 = a2;
    shadow_3 = (uint64_t)&this->f0x10_64;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x10_64 = local_88;
    *(uint128_u *)((void *)this + 24) = local_80;
    *(uint128_u *)((void *)this + 40) = local_70;
    this->f0x38_64 = local_60;
    sub_1402d3fe0((void *)this + 64, &local_58);
    this->f0x50_8 = *(uint8_t *)&local_50[8];
    this->f0x51_8 = *(uint8_t *)&local_50[9];
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    shadow_0 = (uint64_t)&this->f0x68_64;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_32 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = local_58;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
    }
    this->vt = (void *)&g_141e2a170;
    a3->f0x38_64 = 0;
    v2 = a3->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a3->f0x30_64 = 0;
    }
    return this;
}
