/* class_1420931d0::class_1420931d0 @ 0x14186dee0
 * name: class_1420931d0::class_1420931d0 (vtable); C name class_1420931d0__ctor
 * 912 bytes, 7 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffc00, unwind sub_1419ffc0c, unwind sub_1419ffc1c
 * calls:
 *   0x14186e058 class_142090848::class_142090848
 *   0x14186e0ef sub_14186e8b0
 *   0x14186e19b sub_1409c4930
 *   0x14186e209 sub_14186b160
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420931d0 g_1420931d0 stored
 *   0x142093620 g_142093620 stored
 *   0x14255b960 g_14255b960 write 8
 *   0x14255b968 g_14255b968 write 8
 * constructor candidate of class_1420931d0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420931d0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420931d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_32, f0x54_64, f0x5c_64, f0x64_64, f0x6c_64, f0x74_32, f0x74_64, … (73 in all) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x4c0_64 */

struct s_14186dee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[12];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint16_t f0x60_16;
    uint16_t f0x62_16;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[16];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dee0_1) == 128, "");

struct class_142099990; /* likely: a class, its layout is in types.h */

struct s_14186dee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[12];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dee0_32) == 448, "");

struct s_14186dee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186dee0_33) == 632, "");

// 0x14186dee0 class_1420931d0__ctor (912 bytes)
// likely: the result (heuristic)
struct class_1420931d0 *class_1420931d0__ctor(struct class_1420931d0 *this, struct s_14186dee0_1 *a2, struct class_14207d4d0 *a3, struct class_142099990 *a4, uint32_t a5)
{
    uint32_t v1, v4, v7;
    uint128_t v2, v3;
    struct s_14186dee0_32 *v5;
    bool v6;
    uint64_t v8, v9, v11;
    int32_t v10, v12;
    uint64_t local_38;
    uint128_t local_30;
    uint128_t local_20;
    uint32_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_38 = 0xfffffffffffffffe;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = (uint64_t)a4;
    this->vt = (void *)&g_1420931d0;
    this->f0x8_64 = (uint64_t)&g_142093620;
    this->f0x50_32 = 0;
    this->f0x7c_64 = 0;
    this->f0x74_64 = 0x3f800000;
    this->f0x54_64 = 0x3f800000;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 0x3f800000;
    this->f0x6c_64 = 0;
    this->f0xb0_64 = 0;
    this->f0xa8_64 = 0x3f800000;
    this->f0x88_64 = 0x3f800000;
    this->f0x90_64 = 0;
    this->f0x98_64 = 0x3f800000;
    this->f0xa0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_32 = 0x3f800000;
    this->f0xd8_64 = a2->f0x30_64;
    this->f0xe0_64 = a2->f0x28_64;
    this->f0xe8_32 = a2->f0x68_32;
    this->f0xec_64 = 0;
    this->f0xf4_64 = 0;
    this->f0xfc_64 = 0;
    this->f0x104_64 = 0;
    this->f0x10c_32 = 0x3f800000;
    this->f0x110_64 = a2->f0x20_64;
    this->f0x118_8 = 0;
    this->f0x120_32 = 0x7f7fffff;
    this->f0x124_32 = 0x7f7fffff;
    this->f0x128_32 = 0x7f7fffff;
    this->f0x12c_32 = 0xff7fffff;
    this->f0x130_32 = 0xff7fffff;
    this->f0x134_32 = 0xff7fffff;
    class_142090848__ctor((struct class_142090848 *)((uint64_t)this + 312));
    this->f0x178_64 = a2->f0x8_64;
    this->f0x180_64 = (uint64_t)a3;
    this->f0x198_32 = 0x7fffffff;
    this->f0x19c_32 = a5;
    this->f0x1a0_16 = 0;
    this->f0x1a2_16 = a2->f0x62_16;
    this->f0x1a4_32 = 1;
    this->f0x1a8_32 = a2->f0x64_32;
    this->f0x1b0_64 = 0;
    this->f0x1b8_64 = a2->f0x18_64;
    this->f0x1c8_64 = 0;
    this->f0x1d0_32 = a2->f0x7c_32;
    this->f0x1c0_64 = (uint64_t)this;
    if (this->f0xe0_64 == 0) {
        this->f0xe0_64 = (uint64_t)&this->f0x1b0_64;
    }
    sub_14186e8b0(this, a2->f0x60_16);
    *(uint128_u *)((void *)this + 392) = *(uint128_u *)((void *)a2 + 108);
    *(ptr_u *)&g_14255b968 = (void *)sub_14186f950;
    *(ptr_u *)&g_14255b960 = (void *)sub_14186f960;
    this->f0x140_64 = (uint64_t)this;
    v1 = a2->f0x44_32;
    this->f0xb8_32 = v1;
    this->f0xbc_32 = a2->f0x48_32;
    this->f0xc0_32 = a2->f0x4c_32;
    this->f0x78_32 = v1;
    this->f0x7c_32 = this->f0xbc_32;
    this->f0x80_32 = this->f0xc0_32;
    this->f0xac_32 = v1;
    this->f0xb0_32 = this->f0x7c_32;
    this->f0xb4_32 = this->f0x80_32;
    this->f0xc4_32 = a2->f0x50_32;
    this->f0xc8_32 = a2->f0x54_32;
    this->f0xcc_32 = a2->f0x58_32;
    this->f0xd0_32 = a2->f0x5c_32;
    sub_1409c4930(&local_30, (void *)this + 196);
    v2 = local_30;
    *(uint128_u *)&this->f0x54_64 = v2;
    v3 = local_20;
    *(uint128_u *)&this->f0x64_64 = v3;
    v4 = local_10;
    this->f0x74_32 = v4;
    *(uint128_u *)&this->f0x88_64 = v2;
    *(uint128_u *)&this->f0x98_64 = v3;
    this->f0xa8_32 = v4;
    v5 = (struct s_14186dee0_32 *)this->f0x178_64;
    v6 = v5 == NULL;
    if (!v6) {
        v7 = v5->f0x1ac_32 - 1;
        this->f0x50_32 = v7;
        this->f0x84_32 = v7;
        this->f0x11c_32 = v7;
        if (!v6 && this->f0x1b8_64 != 0) {
            v5->f0x1bc_32 = v5->f0x1bc_32 | 0x80;
            sub_14186b160(v5);
            v8 = this->f0x180_64 + 1216;
            v9 = *(uint64_u *)v8 + 624;
            *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            v10 = *(uint32_u *)v9;
            v11 = *(uint64_u *)v8 + 628;
            v12 = *(uint32_u *)v11;
            *(uint32_u *)v11 = v10 < v12 ? v12 : v10;
        }
    }
    this->f0x1ac_32 = a2->f0x64_32 & 0x4000;
    this->f0x1a8_32 = this->f0x1a8_32 & 0xffffbfff;
    return this;
}
