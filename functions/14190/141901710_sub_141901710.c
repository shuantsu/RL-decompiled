/* sub_141901710 @ 0x141901710
 * 671 bytes, 5 blocks, 128 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141901731 sub_1417bd820
 *   0x14190178c sub_14181c0b0
 *   0x14190180e (indirect)
 *   0x141901819 sub_1409c4930
 *   0x141901829 (indirect)
 *   0x141901847 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141901710(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141901710_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64; /* struct s_141901710_32 * */
            uint8_t _pad_0x80[32];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint8_t _pad_0xb0[80];
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint8_t f0x110_8;
            uint8_t _pad_0x111[3];
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            union { uint32_t f0x11c_32; float f0x11c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[280];
            uint64_t f0x118_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_0) == 288, "");

struct s_141901710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_32) == 384, "");

struct s_141901710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_33) == 48, "");

struct s_141901710_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_34) == 48, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141901710_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_35) == 12, "");

struct s_141901710_16 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141901710_16) == 12, "");

// 0x141901710 sub_141901710 (671 bytes)
// likely: the result (heuristic)
struct s_141901710_16 *sub_141901710(struct s_141901710_0 *a1)
{
    struct s_141901710_32 *v1;
    struct s_141901710_33 *v2;
    void *v3, *v9;
    uint128_t v4, v5;
    uint32_t v6, v7;
    struct s_141901710_34 *v8;
    struct s_141901710_35 *v10;
    float v11, v12, v13, v15, v16, v17, v18, v19;
    struct s_141901710_16 *v14;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_60[24];

    v1 = (struct s_141901710_32 *)a1->f0x78_64;
    if (v1 == NULL) {
        *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)((void *)a1 + 128);
        *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)((void *)a1 + 144);
        a1->f0x100_32 = a1->f0xa0_32;
        a1->f0x104_32 = a1->f0xa4_32;
        a1->f0x108_32 = a1->f0xa8_32;
        a1->f0x10c_32 = a1->f0xac_32;
        a1->f0x118_64 = 0;
        a1->f0x114_32 = 0;
        a1->f0x110_8 = 1;
        return NULL;
    }
    v2 = (struct s_141901710_33 *)sub_1417bd820(v1);
    v3 = (void *)a1 + 128;
    v4 = *(uint128_u *)v2;
    v5 = *(uint128_u *)((void *)v2 + 16);
    local_78 = v2->f0x20_32;
    local_98 = v4;
    local_74 = v2->f0x24_32;
    v6 = v2->f0x2c_32;
    local_88 = v5;
    v7 = v2->f0x28_32;
    local_6c = v6;
    local_70 = v7;
    v8 = (struct s_141901710_34 *)sub_14181c0b0(&local_98, &local_d8, v3);
    *(uint128_u *)((void *)a1 + 224) = *(uint128_u *)v8;
    *(uint128_u *)((void *)a1 + 240) = *(uint128_u *)((void *)v8 + 16);
    a1->f0x100_32 = v8->f0x20_32;
    a1->f0x104_32 = v8->f0x24_32;
    a1->f0x108_32 = v8->f0x28_32;
    a1->f0x10c_32 = v8->f0x2c_32;
    v9 = *(ptr_u *)(a1->f0x78_64 + 376);
    if (v9 == NULL) {
        a1->f0x118_64 = 0;
        a1->f0x114_32 = 0;
        a1->f0x110_8 = 1;
        return NULL;
    }
    sub_1409c4930(&local_d8, VCALL(v9, 2)(v9, local_60, v3) /* likely */);
    v10 = (struct s_141901710_35 *)VCALL(v9, 1)(v9, local_a8) /* likely */;
    v11 = v10->f0x0_f32;
    v12 = v10->f0x4_f32;
    v13 = v10->f0x8_f32;
    v14 = (struct s_141901710_16 *)VCALL(v9, 19)(v9, local_a8) /* likely */;
    v15 = v14->f0x0_f32;
    v16 = v14->f0x4_f32;
    v17 = v14->f0x8_f32;
    v18 = v15 * as_f32(local_cc) + v16 * as_f32(local_c8) + v17 * as_f32(local_c4);
    v19 = v15 * as_f32(local_c0) + v16 * as_f32(local_bc) + v17 * as_f32(local_b8);
    a1->f0x114_f32 = v11 + (v15 * as_f32(local_d8) + v16 * as_f32(local_d4) + v17 * as_f32(local_d0));
    a1->f0x118_f32 = v12 + v18;
    a1->f0x11c_f32 = v13 + v19;
    a1->f0x110_8 = 1;
    return v14;
}
