/* sub_141491370 @ 0x141491370
 * 609 bytes, 31 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149139d sub_14148ead0
 *   0x1414913dd sub_141479870
 *   0x1414913f8 sub_141479450
 *   0x14149149e sub_141479760
 *   0x141491508 sub_14147a220
 *   0x14149155e sub_141478300
 *   0x141491594 sub_14135f720
 *   0x1414915a2 sub_14135f700
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141491370(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491370_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[40];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[147];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491370_0) == 332, "");

struct s_141491370_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491370_32) == 16, "");

struct s_141491370_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[4];
            uint16_t f0x14_16;
            uint8_t _pad_0x16[6];
            uint8_t f0x1c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491370_33) == 29, "");

struct s_141491370_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491370_34) == 7, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141491370 sub_141491370 (609 bytes)
// likely: the result (heuristic)
uint64_t sub_141491370(struct s_141491370_0 *a1, float a2, float a3)
{
    void *v1;
    float v2, v3, v4, v8;
    struct s_141491370_32 *v5;
    int32_t v6;
    struct s_141491370_33 *v7;
    uint8_t v9;
    bool v10;
    uint32_t v11, v12, v15, v16, v19, v20, v21, v22, v23;
    uint64_t v13, v14;
    struct s_141491370_34 *v17;
    uint16_t v18;
    struct s_14135f720_0 *v24;
    struct s_14135f700_0 *v25;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint64_t local_58;
    uint64_t local_48;
    uint32_t local_38;

    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    v1 = (void *)a1 + 80;
    v2 = a2 - (a1->f0x80_f32 - a1->f0xb0_f32);
    v3 = a3 - (a1->f0x84_f32 - a1->f0xb4_f32);
    v4 = (float)(int64_t)(uint64_t)(uint32_t)sub_141479870(v1) + v3;
    sub_141479450(v1, &local_48, v4);
    v5 = (struct s_141491370_32 *)local_48;
    if (v5 == NULL) {
        return 0xffffffffffffffff;
    }
    v6 = local_38;
    if ((uint32_t)v6 >= v5->f0x8_64 || v6 < 0) {
        return 0xffffffffffffffff;
    }
    v7 = *(ptr_u *)(v5->f0x0_64 + ((uint64_t)(uint32_t)v6 << 3));
    v8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v7->f0xc_32));
    if (!(v2 >= v8)) {
        return 0xffffffffffffffff;
    }
    v9 = v7->f0x0_32 >> 31;
    v10 = v9 == 0;
    if (v10) {
        v11 = v7->f0x14_32;
    } else {
        v11 = v7->f0x14_16;
    }
    if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)v11)) + v8 >= v2)) {
        return 0xffffffffffffffff;
    }
    if (v10) {
        v12 = v7->f0x4_32;
    } else {
        v12 = v7->f0x1c_8;
    }
    v13 = sub_141479760(v7);
    local_b8 = 0xffffffffffffffff;
    v14 = (v9 != 0 ? (uint32_t)30 : 42) + (uint64_t)v7;
    local_e8 = v14;
    local_b0 = 0;
    local_a8 = 0xffffffffffffffff;
    local_a0 = 0;
    local_e0 = v14 + ((uint64_t)v12 << 3);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_c0 = 0;
    local_c8 = 0;
    local_78 = 0;
    local_70 = 0;
    *(uint128_u *)local_68 = 0;
    local_58 = 0;
    local_d8 = v13;
    sub_14147a220(&local_e8);
    v15 = 0;
    v16 = 0;
    for (;;) {
        v17 = (struct s_141491370_34 *)local_e8;
        if (v17 == NULL || (uint64_t)v17 >= local_e0) break;
        v18 = v17->f0x2_16;
        if (((v17->f0x6_8 >> 6) & 1) == 0) {
            v19 = v18;
        } else {
            v19 = -(uint32_t)v18;
        }
        v20 = v15 + v19;
        if (as_f32((uint32_t)v_sitof32x4((uint128_t)v20)) > v2 - v8) break;
        v16 = v16 + ((uint32_t)v17->f0x4_16 >> 12);
        sub_141478300(&local_e8);
        v15 = v20;
    }
    v21 = v7->f0x8_32;
    if ((uint8_t)(v7->f0x0_32 >> 31) == 0) {
        v22 = v21;
    } else {
        v23 = v21 & 0xffffff;
        v22 = v23 == 0xffffff ? 0xffffffff : v23;
    }
    v24 = *(ptr_u *)&local_68[8];
    if (v24 != NULL) {
        sub_14135f720(v24);
    }
    v25 = *(ptr_u *)local_68;
    if (v25 != NULL) {
        sub_14135f700(v25);
    }
    return v16 + v22;
}
