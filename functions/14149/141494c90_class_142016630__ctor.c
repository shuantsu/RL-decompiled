/* class_142016630::class_142016630 @ 0x141494c90
 * name: class_142016630::class_142016630 (vtable); C name class_142016630__ctor
 * 761 bytes, 20 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141494cf0 sub_141450450
 *   0x141494d09 sub_141450450
 *   0x141494d15 sub_14144e3e0
 *   0x141494d6b sub_1413742b0
 *   0x141494d78 sub_1413742b0
 *   0x141494dbb sub_1413f0880
 *   0x141494dd4 sub_1413b1650
 *   0x141494de6 (indirect)
 *   0x141494df8 sub_14144f660
 *   0x141494e05 sub_14148d5f0
 *   0x141494e47 sub_1414772b0
 *   0x141494f04 sub_14135f700
 *   0x141494f13 sub_14135f720
 *   0x141494f3a (indirect)
 *   0x141494f5a (indirect)
 *   0x141494f68 __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016630 g_142016630 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142016630 [likely: installs]
 * interface:
 *   signature: i64@rax class_142016630__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016630; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x70_64, f0x78_8, f0x7c_64, f0x84_32, f0x88_8, f0x8c_64, f0x94_32, f0x98_8, f0x9c_64, f0xa4_32, f0xa8_8, f0xac_64, … (23 in all) */

struct s_141494c90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141494c90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_1) == 24, "");

struct s_141494c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141494c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_32) == 24, "");

struct s_141494c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_33) == 64, "");

struct s_141494c90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_34) == 56, "");

struct s_14144e3e0_1; /* likely: accessed elsewhere (types.h) */

struct s_141494c90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_35) == 9, "");

struct s_141494c90_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_36) == 4, "");

struct s_1414772b0_0; /* likely: accessed elsewhere (types.h) */

struct s_141494c90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494c90_37) == 44, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141494c90 class_142016630__ctor (761 bytes)
// likely: the result (heuristic)
struct class_142016630 *class_142016630__ctor(struct class_142016630 *this, struct s_141494c90_1 *a2)
{
    struct s_141494c90_34 *v1, *v6;
    struct s_14144e3e0_1 *v2;
    void *v3, *v13, *v15, *v21, *v22, *v24, *v25, *v26, *v28;
    struct s_141494c90_35 *v4;
    uint64_t v5, v7, v9, v16, v17, v18;
    struct s_141494c90_32 *v8;
    struct s_141494c90_36 *v10, *v11;
    uint32_t v12, v23, v27;
    struct s_1414772b0_0 *v14;
    struct s_14135f700_0 *v19;
    struct s_14135f720_0 *v20;
    uint8_t local_138[4];
    uint32_t local_128;
    uint64_t local_120;
    uint64_t local_110;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8;
    uint16_t local_e6;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint8_t local_94[92];

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142016630;
    this->f0x10_64 = 0;
    this->f0x18_64 = (uint64_t)a2;
    v1 = (struct s_141494c90_34 *)sub_141450450(*(uint64_u *)(a2->f0x10_64 + 16));
    if (v1 != NULL) {
        v1->f0x8_32 = v1->f0x8_32 + 1;
    }
    this->f0x20_64 = (uint64_t)v1;
    v2 = (struct s_14144e3e0_1 *)sub_141450450(*(uint64_u *)(a2->f0x10_64 + 16));
    v3 = (void *)this + 40;
    sub_14144e3e0(v3, v2);
    this->f0x70_64 = 0;
    this->f0x78_8 = 0;
    v4 = (void *)this + 128;
    v5 = 5;
    do {
        v4->f0x0_64 = 0;
        *(uint32_u *)((void *)v4 - 4) = 0;
        v4->f0x8_8 = 0;
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    this->f0xcc_8 = 0;
    v6 = (struct s_141494c90_34 *)this->f0x20_64;
    this->f0xf8_8 = 0;
    v7 = v6->f0x30_64;
    local_128 = 1;
    sub_1413742b0(&local_120, v7);
    sub_1413742b0(&local_110, v7);
    v8 = (struct s_141494c90_32 *)a2->f0x10_64;
    local_100 = 0;
    local_f8 = 0;
    local_f0 = 0xff000000;
    local_ec = 0;
    local_e8 = 0;
    local_e6 = 0;
    v9 = *(uint64_u *)(v8->f0x10_64 + 56);
    v10 = (struct s_141494c90_36 *)sub_1413f0880(this->f0x20_64, v9 != 0 ? v9 : (uint64_t)&local_128);
    v11 = (struct s_141494c90_36 *)this->f0x10_64;
    if (v11 != NULL) {
        v12 = v11->f0x0_32;
        v11->f0x0_32 = v12 - 1;
        if (v12 == 1) {
            sub_1413b1650(v11);
            v13 = *(ptr_u *)&g_14251f348;
            VCALL(v13, 12)(v13, v11) /* likely */;
        }
    }
    this->f0x10_64 = (uint64_t)v10;
    sub_14144f660(v3, this->f0x20_64, v10);
    v14 = (struct s_1414772b0_0 *)sub_14148d5f0(*(uint64_u *)(this->f0x18_64 + 16));
    v15 = (void *)this + 208;
    v16 = 10;
    do {
        local_c0 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_d0 = 0;
        *(uint32_u *)v15 = *(uint32_u *)(sub_1414772b0(v14, &local_d8) + 40);
        v15 = v15 + 4;
        v16 = v16 - 1;
    } while (v16 != 0);
    v17 = (uint64_t)local_94;
    v18 = 5;
    do {
        *(uint64_u *)v17 = 0;
        *(uint32_u *)(v17 - 4) = 0;
        *(uint8_t *)(v17 + 8) = 0;
        v17 = v17 + 16;
        v18 = v18 - 1;
    } while (v18 != 0);
    v19 = (struct s_14135f700_0 *)local_f8;
    this->f0x7c_64 = 0;
    this->f0x84_32 = 0;
    this->f0x88_8 = 3;
    this->f0x8c_64 = 0;
    this->f0x94_32 = 0;
    this->f0x98_8 = 2;
    this->f0x9c_64 = 0;
    this->f0xa4_32 = 0;
    this->f0xa8_8 = 1;
    this->f0xac_64 = 0xffffffffff000000;
    this->f0xb4_32 = 0;
    this->f0xb8_8 = 24;
    this->f0xbc_64 = 0;
    *(uint16_u *)&local_138[1] = 255;
    *(uint8_t *)local_138 = 0;
    *(uint8_t *)&local_138[3] = 0;
    this->f0xc4_32 = *(uint32_u *)local_138;
    this->f0xc8_8 = 33;
    this->f0xcc_8 = 31;
    if (v19 != NULL) {
        sub_14135f700(v19);
    }
    v20 = (struct s_14135f720_0 *)local_100;
    if (v20 != NULL) {
        sub_14135f720(v20);
    }
    v21 = (void *)(local_110 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    v25 = (void *)(local_120 & 0xfffffffffffffffc);
    v26 = v25 + 8;
    v27 = *(uint32_u *)v26;
    *(uint32_u *)v26 = v27 - 1;
    if (v27 == 1) {
        v28 = *(ptr_u *)&g_14251f348;
        VCALL(v28, 12)(v28, v25) /* likely */;
    }
    return this;
}
