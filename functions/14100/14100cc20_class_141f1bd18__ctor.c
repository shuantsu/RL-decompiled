/* class_141f1bd18::class_141f1bd18 @ 0x14100cc20
 * name: class_141f1bd18::class_141f1bd18 (vtable); C name class_141f1bd18__ctor
 * 466 bytes, 14 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100cc5a class_141f172f8::class_141f172f8
 *   0x14100cc78 sub_14104dca0
 *   0x14100cc84 sub_140fb96e0
 *   0x14100ccb9 sub_14105ff90
 *   0x14100cd79 sub_14100ef40
 *   0x14100cd89 sub_14100ef40
 *   0x14100cdc0 sub_14100bb30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1bd18 g_141f1bd18 stored
 *   0x141f1bda8 g_141f1bda8 stored
 *   0x14238fce0 g_14238fce0 read|write 4
 * constructor candidate of class_141f1bd18 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f1bd18__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100cc20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[72];
    uint64_t f0x70_64; /* struct s_14100ef40_0 * */
    uint64_t f0x78_64; /* struct s_14100ef40_0 * */
    uint8_t _pad_0x80[16];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100cc20_2) == 148, "");

struct class_141f1bd18; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x130_64, f0x138_32, f0x150_32, f0x154_32, f0x164_32, f0x188_64, f0x190_64, f0x198_32, f0x1a0_64, f0x1a8_64, f0x1b0_64, f0x1b8_64, f0x1c0_64, f0x1c8_64, f0x1d0_64, … (23 in all) */

struct s_14100ef40_0; /* likely: accessed elsewhere (types.h) */

struct s_14100cc20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100cc20_32) == 101, "");

// 0x14100cc20 class_141f1bd18__ctor (466 bytes)
// likely: the result (heuristic)
struct class_141f1bd18 *class_141f1bd18__ctor(struct class_141f1bd18 *this, uint64_t a2, struct s_14100cc20_2 *a3, uint8_t a4)
{
    uint32_t v1, v8, v9;
    uint8_t v2;
    uint64_t v3, v6;
    struct s_14100ef40_0 *v4;
    struct s_14100ef40_0 *v5;
    struct s_14100cc20_32 *v7;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint8_t local_20;
    uint8_t local_18;
    uint64_t local_10;

    local_38 = a2;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0;
    local_20 = 255;
    local_18 = 255;
    class_141f172f8__ctor((struct class_141f172f8 *)this, &local_38);
    this->vt = (void *)&g_141f1bd18;
    this->class_141a60828_base.vt = (void *)&g_141f1bda8;
    sub_14104dca0((void *)this + 120);
    sub_140fb96e0((void *)this + 136);
    *(uint128_u *)&this->f0x130_64 = 0;
    *(uint128_u *)((void *)this + 320) = 0;
    this->f0x150_32 = 0;
    *(uint128_u *)&this->f0x154_32 = 0;
    this->f0x164_32 = 0;
    sub_14105ff90((void *)this + 360);
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x1a0_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x198_32 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = (uint64_t)a3;
    this->f0x1c0_64 = 0;
    this->f0x1c8_64 = 0;
    this->f0x1d0_64 = 0;
    this->f0x1d8_32 = 0;
    v1 = *(uint32_u *)&g_14238fce0;
    v2 = ((a4 & 1) << 6) | 0x10;
    *(uint32_u *)&g_14238fce0 = v1 + 1;
    this->f0x1f1_8 = this->f0x1f1_8 & 0xfc;
    this->f0x1e0_64 = 0;
    this->f0x1e8_64 = 0;
    this->f0x1f0_8 = v2;
    this->f0x1dc_32 = v1;
    this->f0x1f4_64 = 0x3f800000;
    this->f0x130_64 = 0;
    this->f0x138_32 = 0;
    v3 = a3->f0x90_32;
    if ((v3 & 0x38000000) == 0) {
        v4 = (struct s_14100ef40_0 *)a3->f0x78_64;
        if (v4 == NULL) {
            v5 = (struct s_14100ef40_0 *)a3->f0x70_64;
            if (v5 == NULL) {
                v6 = (v3 & 0xffffffffffffff00) | 0;
            } else {
                v6 = sub_14100ef40(v5);
            }
        } else {
            v6 = sub_14100ef40(v4);
        }
    } else {
        v6 = (v3 & 0xffffffffffffff00) | 1;
    }
    v7 = (struct s_14100cc20_32 *)this->f0x8_64;
    this->f0x1f0_8 = ((uint8_t)v6 << 7) | v2;
    v8 = v7->f0x60_32;
    if (v8 > 1) {
        v7->f0x60_32 = v8 + 1;
    } else if (v7->f0x64_8 == 0) {
        v7->f0x60_32 = v8 + 1;
    } else {
        v9 = v8 + 1;
        v7->f0x60_32 = v9;
        if (v9 > 1 || v7->f0x64_8 == 0) {
            sub_14100bb30(v7);
        }
    }
    a3->f0x24_32 = a3->f0x24_32 + 1;
    this->f0x154_32 = 0x42ca0000;
    return this;
}
