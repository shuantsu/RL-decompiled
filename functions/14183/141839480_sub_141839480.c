/* sub_141839480 @ 0x141839480
 * 363 bytes, 5 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418394a5 (indirect)
 *   0x1418394bd (indirect)
 *   0x1418394c8 sub_1409c4930
 *   0x1418394dc (indirect)
 *   0x1418395aa sub_1418230d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141839480(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141839480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_141839480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839480_0) == 40, "");

struct s_141839480_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839480_1) == 12, "");

struct s_141839480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839480_32) == 168, "");

struct s_1409c4930_1; /* likely: accessed elsewhere (types.h) */

struct s_141839480_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141839480_33) == 12, "");

// 0x141839480 sub_141839480 (363 bytes)
// likely: the result (heuristic)
struct s_141839480_1 *sub_141839480(struct s_141839480_0 *a1, struct s_141839480_1 *a2)
{
    void *v1, *v2, *v3;
    struct s_141839480_33 *v4;
    uint128_t v5, v7;
    uint32_t v6, v22;
    struct s_141839480_32 *v8;
    float v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_70;
    uint128_t local_60;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_38[12];
    uint8_t local_2c[20];

    v1 = (void *)a1->f0x18_64;
    v2 = *(ptr_u *)v1;
    if (*(uint64_u *)(a1->f0x20_64 + 64) == 0) {
        sub_1409c4930(&local_a8, VTCALL(v2, 14)(v1, local_2c) /* likely */);
        v3 = (void *)a1->f0x18_64;
        v4 = (struct s_141839480_33 *)VCALL(v3, 13)(v3, local_38) /* likely */;
        v5 = local_a8;
        v6 = local_88;
        v7 = local_98;
        v8 = (struct s_141839480_32 *)a1->f0x20_64;
        v9 = v4->f0x0_f32;
        v10 = v4->f0x4_f32;
        v11 = v4->f0x8_f32;
        local_4c = as_u32(v9);
        v12 = v9 - v8->f0x9c_f32;
        local_70 = v5;
        local_50 = v6;
        local_60 = v7;
        local_48 = as_u32(v10);
        v13 = v10 - v8->f0xa0_f32;
        v14 = v12 * v8->f0x78_f32;
        v15 = v12 * v8->f0x7c_f32;
        v16 = v12 * v8->f0x80_f32;
        v17 = v13 * v8->f0x84_f32;
        local_44 = as_u32(v11);
        v18 = v11 - v8->f0xa4_f32;
        v19 = v16 + v13 * v8->f0x8c_f32;
        v20 = v18 * v8->f0x98_f32;
        v21 = v15 + v13 * v8->f0x88_f32 + v18 * v8->f0x94_f32;
        local_84 = as_u32(v17 + v14 + v18 * v8->f0x90_f32);
        local_80 = as_u32(v21);
        local_7c = as_u32(v19 + v20);
        sub_1418230d0(&local_a8, (void *)v8 + 120, &local_70);
        v22 = local_80;
        a2->f0x0_32 = local_84;
        a2->f0x8_32 = local_7c;
        a2->f0x4_32 = v22;
    } else {
        VTCALL(v2, 13)(v1) /* likely */;
    }
    return a2;
}
