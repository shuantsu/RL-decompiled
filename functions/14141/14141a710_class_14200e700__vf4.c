/* class_14200e700::vf4 @ 0x14141a710
 * name: class_14200e700::vf4 (vtable); C name class_14200e700__vf4
 * 883 bytes, 25 blocks, 207 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a798 sub_14141c610
 *   0x14141a887 sub_141360370
 *   0x14141a921 sub_141360d10
 *   0x14141a969 sub_141360c20
 *   0x14141a9a8 sub_141360c20
 *   0x14141a9bc sub_141419f90
 *   0x14141a9db sub_1413c5b40
 *   0x14141a9ee sub_141459bc0
 *   0x14141aa2c sub_141361a00
 *   0x14141aa42 (indirect)
 *   0x14141aa6d __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * class: class_14200e700 (slot 4, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 4 of 0x14200e700 vtable_14200e700 [code]
 *   slot 4 of 0x14200e768 vtable_14200e768 [code]
 * interface:
 *   signature: i64@rax class_14200e700__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141a710_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[64];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a710_2) == 145, "");

struct s_14141a710_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[116];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a710_1) == 144, "");

struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x52_16, f0x60_32, f0x64_32, f0x68_32, f0x6c_32, f0x78_64 */

struct s_14141a710_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_14141a710_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[36];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a710_32) == 88, "");

struct s_14141a710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141459bc0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a710_33) == 16, "");

struct s_141459bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x14141a710 class_14200e700__vf4 (883 bytes)
// likely: the result (heuristic)
uint64_t class_14200e700__vf4(struct class_14200e700 *this, struct s_14141a710_1 *a2, struct s_14141a710_2 *a3, uint32_t a4)
{
    uint64_t r14; // = r14 at entry
    uint128_t v1, v2, v3, v5, v7, v20, v21, v22, v23, v25, v26;
    uint64_t v4, v8, v13, v14, v15;
    uint8_t v6;
    uint32_t v9, v10, v11, v16, v18, v19, v24;
    struct s_14141a710_32 *v12;
    void *v17;
    struct s_14141a710_33 *v27;
    struct s_141459bc0_0 *v28;
    uint64_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)((void *)a3 + 96);
    local_158 = a3->f0x40_64;
    local_198 = v1;
    v3 = *(uint128_u *)((void *)a3 + 80);
    v4 = a3->f0x48_64;
    local_138 = v2;
    local_150 = v4;
    v5 = *(uint128_u *)((void *)a3 + 128);
    v6 = a3->f0x90_8;
    local_148 = v3;
    v7 = *(uint128_u *)((void *)a3 + 112);
    local_108 = v6;
    local_118 = v5;
    local_128 = v7;
    v8 = sub_14141c610(this, a2, a3, &local_198, a4);
    v9 = a2->f0x8c_32;
    v10 = a2->f0x88_32;
    v11 = a2->f0x84_32;
    this->f0x60_32 = a2->f0x80_32;
    this->f0x64_32 = v11;
    this->f0x68_32 = v10;
    this->f0x6c_32 = v9;
    this->f0x52_16 = this->f0x52_16 & 0xfbff;
    v12 = (struct s_14141a710_32 *)this->f0x78_64;
    v13 = (uint64_t)this == 0xffffffffffffff90 ? 0 : (uint64_t)&this->f0x60_32;
    local_1d8 = v13;
    for (;;) {
        if ((uint64_t)v12 == v13) break;
        v14 = v12->f0x28_64;
        v15 = v14 & 0xfffffffffffff000;
        v16 = v12->f0x54_32;
        v17 = (void *)(*(uint64_u *)(*(uint64_u *)(v15 + 40) + ((uint64_t)(uint32_t)((int64_t)(v14 - v15 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        v12->f0x54_32 = v16 & 0xfffffffc;
        v18 = (v16 & 3) | (uint32_t)v8;
        if (((uint8_t)(*(uint16_u *)(v17 + 10) >> 9) & 1) != 0) {
            if (((uint8_t)v8 & 0x40) == 0) {
                if ((int8_t)v8 > -1) {
                    v19 = v18;
                } else {
                    v20 = *(uint128_u *)((void *)a3 + 32);
                    local_88 = *(uint128_u *)((void *)a3 + 16);
                    v21 = *(uint128_u *)((void *)a3 + 48);
                    local_78 = v20;
                    local_68 = v21;
                    sub_141360c20(&local_188, &local_88, v17 + 16);
                    v19 = v18;
                }
            } else {
                if ((int8_t)v8 > -1) {
                    local_1c8 = *(uint128_u *)((void *)a3 + 160);
                    v22 = *(uint128_u *)((void *)a3 + 176);
                    local_98 = u128(0x3f800000, 0x0);
                    local_1b8 = v22;
                    v23 = local_1b8;
                    local_b8 = local_1c8;
                    local_a8 = v23;
                } else {
                    sub_141360d10(&local_b8, (void *)a3 + 16, (void *)a3 + 160);
                }
                sub_141360c20(&local_188, &local_b8, v17 + 16);
                v19 = v18 & 0xffffffbf;
            }
            v24 = v19 | 0x80;
        } else {
            if (((uint8_t)v8 & 0x40) == 0) {
                local_f8 = *(uint32_u *)(v17 + 16);
                local_f4 = *(uint32_u *)(v17 + 20);
                local_f0 = *(uint32_u *)(v17 + 24);
                local_ec = *(uint32_u *)(v17 + 28);
                local_e8 = *(uint32_u *)(v17 + 32);
                local_e4 = *(uint32_u *)(v17 + 36);
                local_e0 = *(uint32_u *)(v17 + 40);
                local_dc = *(uint32_u *)(v17 + 44);
            } else {
                sub_141360370(&local_f8, v17 + 16, (void *)a3 + 160);
            }
            v24 = v18 | 0x40;
            if ((int8_t)v8 <= -1) {
                v25 = *(uint128_u *)((void *)a3 + 32);
                local_188 = *(uint128_u *)((void *)a3 + 16);
                v26 = *(uint128_u *)((void *)a3 + 48);
                local_178 = v25;
                local_168 = v26;
            }
        }
        sub_141419f90(&local_198, v17, a3);
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if (((uint8_t)(a2->f0xa_16 >> 10) & 1) != 0) {
            v27 = (struct s_14141a710_33 *)sub_1413c5b40((void *)a2 + 64, 3);
            if (v27 != NULL) {
                v28 = (struct s_141459bc0_0 *)v27->f0x8_64;
                if (v28 != NULL) {
                    r14 = (uint8_t)sub_141459bc0(v28) == 0;
                }
            }
            v24 = v24 | 0x100;
            if ((uint8_t)r14 == 0) {
                local_d8 = *(uint128_u *)(v17 + 80);
                local_c8 = *(uint128_u *)(v17 + 96);
                goto continue_b23;
            }
        }
        sub_141361a00(&local_d8, v17 + 80, (void *)a3 + 192);
    continue_b23:
        VCALL(v12, 4)(v12, v17, &local_198, v24) /* likely */;
        v12 = (struct s_14141a710_32 *)v12->f0x18_64;
        v13 = local_1d8;
    }
    return 0x4924924924924925;
}
