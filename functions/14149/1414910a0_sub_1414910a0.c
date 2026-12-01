/* sub_1414910a0 @ 0x1414910a0
 * 712 bytes, 38 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414910c8 sub_141452550
 *   0x1414910ea sub_14148ead0
 *   0x141491101 sub_1414795b0
 *   0x141491190 sub_141479760
 *   0x1414911fe sub_14147a220
 *   0x141491249 sub_141478300
 *   0x141491325 sub_14135f720
 *   0x141491333 sub_14135f700
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1414910a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414910a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414910a0_1) == 16, "");

struct s_1414910a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414910a0_0) == 332, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_1414910a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414910a0_32) == 16, "");

struct s_1414910a0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2];
    uint16_t f0x16_16;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414910a0_33) == 29, "");

struct s_1414910a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
    uint8_t f0x7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414910a0_34) == 8, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x1414910a0 sub_1414910a0 (712 bytes)
// likely: the result (heuristic)
int8_t sub_1414910a0(struct s_1414910a0_0 *a1, struct s_1414910a0_1 *a2, uint64_t a3)
{
    struct s_1414910a0_32 *v1;
    uint8_t v2, v5;
    int32_t v3;
    struct s_1414910a0_33 *v4;
    bool v6;
    uint64_t v7, v10, v11;
    uint32_t v8, v9, v12, v13, v16, v18, v23;
    struct s_1414910a0_34 *v14;
    uint16_t v15, v22;
    float v17, v19, v20;
    uint128_t v21;
    struct s_14135f720_0 *v24;
    struct s_14135f700_0 *v25;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_48;

    if (a2 == NULL) {
        return 0;
    }
    if (a3 >= sub_141452550(a1->f0x10_64)) {
        return 0;
    }
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    sub_1414795b0((void *)a1 + 80, &local_58, a3);
    v1 = (struct s_1414910a0_32 *)local_58;
    v2 = 0;
    if (v1 == NULL) {
        return v2;
    }
    v3 = local_48;
    if ((uint32_t)v3 >= v1->f0x8_64) {
        return v2;
    }
    if (v3 < 0) {
        return v2;
    }
    v4 = *(ptr_u *)(v1->f0x0_64 + ((uint64_t)(uint32_t)v3 << 3));
    v5 = v4->f0x0_32 >> 31;
    v6 = v5 == 0;
    if (v6) {
        v7 = v4->f0x8_32;
    } else {
        v8 = v4->f0x8_32 & 0xffffff;
        v7 = v8 == 0xffffff ? 0xffffffff : v8;
    }
    if (v6) {
        v9 = v4->f0x4_32;
    } else {
        v9 = v4->f0x1c_8;
    }
    v10 = sub_141479760(v4);
    local_c8 = 0xffffffffffffffff;
    local_c0 = 0;
    v11 = (v5 != 0 ? (uint32_t)30 : 42) + (uint64_t)v4;
    local_f8 = v11;
    local_b8 = 0xffffffffffffffff;
    local_b0 = 0;
    local_a8 = 0;
    local_f0 = v11 + ((uint64_t)v9 << 3);
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_d0 = 0;
    local_d8 = 0;
    local_88 = 0;
    local_80 = 0;
    *(uint128_u *)local_78 = 0;
    local_68 = 0;
    local_e8 = v10;
    sub_14147a220(&local_f8);
    v12 = 0;
    v13 = 0;
    for (;;) {
        v14 = (struct s_1414910a0_34 *)local_f8;
        if (v14 == NULL || (uint64_t)v14 >= local_f0) break;
        if (v12 == a3 - v7) {
            if ((v14->f0x7_8 & 1) != 0) break;
            a2->f0x0_64 = 0;
            a2->f0x8_64 = 0;
            v15 = v14->f0x2_16;
            if (((v14->f0x6_8 >> 6) & 1) == 0) {
                v16 = v15;
            } else {
                v16 = -(uint32_t)v15;
            }
            a2->f0x4_32 = 0x42200000;
            v17 = as_f32((uint32_t)v_sitof32x4((uint128_t)v16)) + 0.0f;
            a2->f0x8_f32 = v17;
            if ((uint8_t)(v4->f0x0_32 >> 31) == 0) {
                v18 = v4->f0x18_32;
            } else {
                v18 = v4->f0x16_16;
            }
            v19 = as_f32((uint32_t)v_sitof32x4((uint128_t)v13)) + 40.0f;
            v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v18));
            a2->f0xc_f32 = v20;
            v21 = v_sitof32x4((uint128_t)v4->f0x10_32);
            a2->f0x0_f32 = v19 + 0.0f;
            a2->f0x8_f32 = v17 + v19;
            a2->f0x4_f32 = as_f32((uint32_t)v21) + 40.0f;
            a2->f0xc_f32 = v20 + as_f32((uint32_t)v21);
            v2 = 1;
            break;
        }
        v22 = v14->f0x2_16;
        if (((v14->f0x6_8 >> 6) & 1) == 0) {
            v23 = v22;
        } else {
            v23 = -(uint32_t)v22;
        }
        sub_141478300(&local_f8);
        v12 = v12 + 1;
        v13 = v13 + v23;
    }
    v24 = *(ptr_u *)&local_78[8];
    if (v24 != NULL) {
        sub_14135f720(v24);
    }
    v25 = *(ptr_u *)local_78;
    if (v25 != NULL) {
        sub_14135f700(v25);
    }
    return v2;
}
