/* sub_141483b90 @ 0x141483b90
 * 785 bytes, 15 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141483c5c sub_141441800
 *   0x141483cec sub_14143f9d0
 *   0x141483d55 sub_14147f3f0
 *   0x141483d84 sub_14143c480
 *   0x141483d95 sub_14143cdc0
 *   0x141483da8 (indirect)
 *   0x141483dbc (indirect)
 *   0x141483df3 (indirect)
 *   0x141483e20 class_142008808::class_142008808
 *   0x141483e35 sub_14135f700
 *   0x141483e4e sub_14135f680
 *   0x141483e5c sub_14135f700
 *   0x141483e6b (indirect)
 *   0x141483e78 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141483b90(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141483b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14143f9d0_0 * */
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[24];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[48];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_0) == 164, "");

struct s_141483b90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3536];
    uint64_t f0xdd0_64; /* struct s_14143c480_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_2) == 3544, "");

struct s_14143f9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413fb1a0_1; /* likely: accessed elsewhere (types.h) */

struct s_141483b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_141483b90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_32) == 80, "");

struct s_141483b90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_33) == 124, "");

struct s_14143c480_0; /* likely: accessed elsewhere (types.h) */

struct s_14143cdc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141483b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_34) == 24, "");

struct s_141483b90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_35) == 32, "");

struct class_142008808; /* likely: a class, its layout is in types.h */

struct s_141483b90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_36) == 24, "");

struct s_141483b90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_3691 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_37) == 32, "");

struct s_141483b90_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14135f680_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141483b90_38) == 32, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141483b90 sub_141483b90 (785 bytes)
// likely: that there is no result (heuristic)
void sub_141483b90(struct s_141483b90_0 *a1, uint32_t a2, struct s_141483b90_2 *a3, void *a4, uint32_t a5)
{
    void *v1, *v3, *v14, *v16, *v19, *v25;
    uint64_t v2, v7, v12, v13, v22;
    struct s_14143f9d0_0 *v4;
    struct s_1413fb1a0_1 *v5;
    uint16_t v6;
    struct s_141483b90_32 *v8;
    float v9, v10;
    uint32_t v11;
    struct s_14143cdc0_0 *v15;
    struct s_141483b90_34 *v17;
    struct s_141483b90_35 *v18;
    struct class_142008808 *v20;
    struct class_142008808 *v21, *v23;
    struct s_14135f680_0 *v24;
    struct s_14135f700_0 *v26;
    uint32_t local_208;
    uint32_t local_204;
    uint16_t local_1f4;
    uint64_t local_1e8;
    uint64_t local_1e0;
    uint32_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint128_t local_1a8;
    uint64_t local_198;
    uint64_t local_190;
    uint32_t local_188;
    uint64_t local_184;
    uint8_t local_17c[8];
    uint32_t local_174;
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_e8;
    uint64_t local_e4;
    uint64_t local_dc;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[80];

    local_208 = a5;
    v1 = (void *)(((uint64_t)a2 << 6) + a1->f0x68_64);
    v2 = *(uint32_u *)(v1 + 4);
    local_1a8 = 0;
    local_158 = 0;
    v3 = (void *)(a1->f0x48_64 + v2 * 40);
    local_1e8 = 0;
    v4 = (struct s_14143f9d0_0 *)a1->f0x18_64;
    local_1e0 = 0;
    local_1d8 = 0x100000;
    local_1d0 = 0;
    local_1c8 = 0;
    local_1c0 = 0x100000;
    local_1b8 = 0;
    local_1b0 = 0;
    local_148 = 0x3f800000;
    local_138 = 0x3f80000000000000;
    local_128 = 0x3f800000;
    local_118 = 0x3f80000000000000;
    v5 = *(ptr_u *)(v3 + 16);
    local_198 = (uint64_t)v5;
    local_190 = sub_141441800(v4, v5);
    local_188 = *(uint32_u *)(v3 + 28);
    local_184 = 0;
    *(uint64_u *)local_17c = 0;
    local_174 = 0;
    local_170 = *(uint32_u *)(v3 + 4);
    local_16c = *(uint32_u *)(v3 + 32);
    local_168 = *(uint32_u *)(v3 + 36);
    local_108 = a1->f0xa0_32;
    local_158 = 0;
    local_104 = 0;
    v6 = *(uint16_u *)(v3 + 26);
    v7 = *(uint16_u *)(v3 + 24);
    local_1f4 = v6;
    v8 = (struct s_141483b90_32 *)sub_14143f9d0(a1->f0x18_64, &local_1e8, v7, 0.0, ((uint8_t)v6 >> 3) & 1, ((uint8_t)v6 >> 4) & 1, (uint32_t)v6 >> 12, 1);
    v9 = as_f32(local_188) / *(float_u *)&local_17c[4];
    local_104 = *(uint32_u *)(v8->f0x48_64 + 120);
    local_e4 = 0;
    v10 = v9 * a1->f0xa0_f32;
    local_e8 = as_u32(v10);
    local_d4 = as_u32(v10);
    v11 = local_208;
    local_dc = 0;
    local_d0 = 0;
    v12 = sub_14147f3f0(v1, v3, &local_e8, v9, a4, a3, v11, local_c8);
    v13 = sub_14143c480(a3->f0xdd0_64, v8, 0, (uint32_t)v12, local_c8, (void *)a3 + 3288);
    v14 = v1 + 24;
    v15 = *(ptr_u *)v14;
    if (v15 != NULL) {
        sub_14143cdc0(v15);
    }
    *(uint64_u *)v14 = v13;
    VCALL(&v8->f0x10_64, 1)((void *)v8 + 16) /* likely */;
    v16 = v1 + 32;
    v17 = *(ptr_u *)v16;
    if (v17 != NULL) {
        VCALL(&v17->f0x10_64, 2)((void *)v17 + 16) /* likely */;
    }
    *(ptr_u *)v16 = v8;
    v18 = *(ptr_u *)v14;
    *(float_u *)(v1 + 56) = v9;
    if (v18->f0x18_64 == 0) {
        v19 = *(ptr_u *)&g_14251f348;
        local_204 = 68;
        v20 = (struct class_142008808 *)VCALL(v19, 14)(v19, a1, 240, &local_204) /* likely */;
        if (v20 == NULL) {
            v21 = NULL;
        } else {
            v21 = (struct class_142008808 *)class_142008808__ctor(v20, a3, *(uint64_u *)(*(uint64_u *)v14 + 16), &local_e8, 0, 0, local_208);
        }
        v22 = *(uint64_u *)v14 + 24;
        v23 = *(ptr_u *)v22;
        if (v23 != NULL) {
            sub_14135f700(v23);
        }
        *(ptr_u *)v22 = v21;
    }
    v24 = *(ptr_u *)(*(uint64_u *)v14 + 24);
    if (v24 != NULL) {
        sub_14135f680(v24);
    }
    v25 = v1 + 16;
    v26 = *(ptr_u *)v25;
    if (v26 != NULL) {
        sub_14135f700(v26);
    }
    *(ptr_u *)v25 = v24;
    VCALL(&v8->f0x10_64, 2)((void *)v8 + 16) /* likely */;
    return;
}
