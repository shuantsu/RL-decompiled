/* class_142006fb0::class_142006fb0 @ 0x14015a070
 * name: class_142006fb0::class_142006fb0 (vtable); C name class_142006fb0__ctor
 * 284 bytes, 1 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015a190, unwind sub_14015a1e0
 * calls:
 *   0x14015a088 sub_1400857c0
 *   0x14015a0f0 sub_14038f5c0
 *   0x14015a102 sub_1400857c0
 *   0x14015a16e memset (import)
 *   0x14015a17d memset (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142006fb0 g_142006fb0 stored
 * constructor candidate of class_142006fb0 [likely: installs]
 * interface:
 *   signature: i64@rax class_142006fb0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006fb0; /* likely: a class, its layout is in types.h; fields used here: f0x21_8, f0x38_64, f0x40_64, f0x71_8, f0x88_64, f0x90_64, f0xa0_64, f0xa8_8 */

struct s_14015a070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14015a070_32) == 80, "");

// 0x14015a070 class_142006fb0__ctor (284 bytes)
// likely: the result (heuristic)
struct class_142006fb0 *class_142006fb0__ctor(struct class_142006fb0 *this)
{
    void *v1, *v2;
    struct s_14015a070_32 *v3;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400857c0(this, 1);
    this->vt = (void *)&g_142006fb0;
    v1 = (void *)this + 16;
    *(uint64_u *)((void *)this + 48) = 0xffffffffffffffff;
    this->f0x38_64 = 16;
    this->f0x21_8 = 1;
    local_50 = (uint64_t)v1;
    this->f0x40_64 = (uint64_t)v1;
    v2 = (void *)this + 80;
    *(uint64_u *)((void *)this + 128) = 0xffffffffffffffff;
    this->f0x88_64 = 32;
    this->f0x71_8 = 1;
    local_20 = (uint64_t)this;
    this->f0x90_64 = (uint64_t)v2;
    local_48 = (uint64_t)v2;
    local_30 = (uint64_t)v2;
    local_38 = 32;
    local_40 = 0xffffffffffffffff;
    v3 = (struct s_14015a070_32 *)sub_14038f5c0(96) /* likely */;
    local_28 = (uint64_t)v3;
    sub_1400857c0((void *)v3 + 8, 1);
    v3->f0x28_64 = 0x3fffffffffffffff;
    *(uint128_u *)((void *)v3 + 48) = 0;
    v3->f0x48_64 = 0xffffffffffffffff;
    *(uint128_u *)((void *)v3 + 80) = 0;
    *(uint64_u *)v3 = 0x141c3c570;
    *(uint64_u *)((void *)v3 + 8) = 0x141c3c5e8;
    this->f0xa0_64 = (uint64_t)v3;
    this->f0xa8_8 = 0;
    memset(this->f0x90_64, 0, this->f0x88_64) /* likely */;
    memset(this->f0x40_64, 0, this->f0x38_64) /* likely */;
    return this;
}
