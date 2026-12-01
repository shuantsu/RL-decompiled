/* class_1420118b8::vf4 @ 0x1413e1930
 * name: class_1420118b8::vf4 (vtable); C name class_1420118b8__vf4
 * 360 bytes, 6 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e1a09 sub_14141c610
 *   0x1413e1a73 class_142011920::vf4
 *   0x1413e1a85 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_1420118b8 (slot 4, overrides class_14200e700::vf4) [likely]
 * vtable slots:
 *   slot 4 of 0x1420118b8 vtable_1420118b8 [code]
 * interface:
 *   signature: i64@rax class_1420118b8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e1930_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1930_2) == 145, "");

struct s_1413e1930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1930_1) == 144, "");

struct class_1420118b8; /* likely: a class, its layout is in types.h; fields used here: f0x52_16, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x78_64 */

struct s_1413e1930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413e1930_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e1930_32) == 32, "");

// 0x1413e1930 class_1420118b8__vf4 (360 bytes)
// likely: the result (heuristic)
uint64_t class_1420118b8__vf4(struct class_1420118b8 *this, struct s_1413e1930_1 *a2, struct s_1413e1930_2 *a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t v8, v9, v10;
    struct s_1413e1930_32 *v11;
    uint64_t v12;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    local_d8 = a3->f0x40_64;
    local_d0 = a3->f0x48_64;
    local_88 = a3->f0x90_8;
    v1 = *(uint128_u *)((void *)a3 + 208);
    local_118 = *(uint128_u *)a3;
    local_48 = v1;
    v2 = *(uint128_u *)((void *)a3 + 96);
    local_78 = *(uint128_u *)((void *)a3 + 160);
    v3 = *(uint128_u *)((void *)a3 + 176);
    local_b8 = v2;
    local_68 = v3;
    v4 = *(uint128_u *)((void *)a3 + 128);
    local_58 = *(uint128_u *)((void *)a3 + 192);
    v5 = *(uint128_u *)((void *)a3 + 80);
    local_98 = v4;
    local_c8 = v5;
    local_a8 = *(uint128_u *)((void *)a3 + 112);
    if ((int8_t)a4 <= -1) {
        v6 = *(uint128_u *)((void *)a3 + 32);
        local_108 = *(uint128_u *)((void *)a3 + 16);
        v7 = *(uint128_u *)((void *)a3 + 48);
        local_f8 = v6;
        local_e8 = v7;
    }
    sub_14141c610(this, a2, a3, &local_118, a4 | 0x20);
    v8 = a2->f0x8c_32;
    v9 = a2->f0x88_32;
    v10 = a2->f0x84_32;
    this->f0x60_32 = a2->f0x80_32;
    this->f0x64_32 = v10;
    this->f0x68_32 = v9;
    this->f0x6c_32 = v8;
    this->f0x52_16 = this->f0x52_16 & 0xfbff;
    v11 = (struct s_1413e1930_32 *)this->f0x78_64;
    v12 = (uint64_t)this + 112;
    while ((uint64_t)v11 != ((uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)&this->f0x60_32)) {
        v12 = class_142011920__vf4((struct class_142011920 *)v11, a2, &local_118, a4 & 0xffffffef);
        v11 = (struct s_1413e1930_32 *)v11->f0x18_64;
    }
    return v12;
}
