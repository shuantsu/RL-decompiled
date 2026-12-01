/* sub_141491990 @ 0x141491990
 * 1028 bytes, 48 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414919af sub_141452550
 *   0x1414919da sub_14148ead0
 *   0x1414919f1 sub_1414795b0
 *   0x141491a83 sub_141479760
 *   0x141491af8 sub_14147a220
 *   0x141491b49 sub_141478300
 *   0x141491bca (indirect)
 *   0x141491d51 sub_14135f720
 *   0x141491d5f sub_14135f700
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141491990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141491990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
    uint8_t _pad_0x18[307];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_0) == 332, "");

struct s_141491990_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_1) == 16, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

struct s_141491990_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_32) == 16, "");

struct s_141491990_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[6];
    uint16_t f0x1a_16;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[9];
    uint16_t f0x26_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_33) == 40, "");

struct s_141491990_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_34) == 8, "");

struct s_141491990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_141491990_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_35) == 56, "");

struct s_141491990_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_36) == 24, "");

struct s_141491990_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141491990_37) == 40, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141491990 sub_141491990 (1028 bytes)
// likely: the result (heuristic)
int8_t sub_141491990(struct s_141491990_0 *a1, struct s_141491990_1 *a2, uint64_t a3)
{
    uint64_t v1, v8, v11, v12, v32;
    struct s_141491990_32 *v2;
    uint8_t v3, v6;
    int32_t v4;
    struct s_141491990_33 *v5;
    bool v7;
    uint32_t v9, v10, v13, v14, v17;
    struct s_141491990_34 *v15;
    uint16_t v16, v18, v30, v36;
    struct s_141491990_37 *v19;
    float v20, v21, v22, v23, v24, v26, v29, v31, v33, v34, v35, v37, v38, v39, v40;
    uint128_t v25;
    struct s_141491990_35 *v27;
    struct s_141491990_36 *v28;
    struct s_14135f700_0 *v41;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_58;

    v1 = sub_141452550(a1->f0x10_64);
    if (a2 == NULL || a3 > v1) {
        return 0;
    }
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    sub_1414795b0((void *)a1 + 80, &local_68, a3);
    v2 = (struct s_141491990_32 *)local_68;
    v3 = 0;
    if (v2 == NULL) {
        return v3;
    }
    v4 = local_58;
    if ((uint32_t)v4 >= v2->f0x8_64 || v4 < 0) {
        return v3;
    }
    v5 = *(ptr_u *)(v2->f0x0_64 + ((uint64_t)(uint32_t)v4 << 3));
    v6 = v5->f0x0_32 >> 31;
    v7 = v6 == 0;
    if (v7) {
        v8 = v5->f0x8_32;
    } else {
        v9 = v5->f0x8_32 & 0xffffff;
        v8 = v9 == 0xffffff ? 0xffffffff : v9;
    }
    if (v7) {
        v10 = v5->f0x4_32;
    } else {
        v10 = v5->f0x1c_8;
    }
    v11 = sub_141479760(v5);
    local_d8 = 0xffffffffffffffff;
    local_d0 = 0;
    v12 = (v6 != 0 ? (uint32_t)30 : 42) + (uint64_t)v5;
    local_108 = v12;
    local_c8 = 0xffffffffffffffff;
    local_c0 = 0;
    local_b8 = 0;
    local_100 = v12 + ((uint64_t)v10 << 3);
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_e0 = 0;
    local_e8 = 0;
    local_98 = 0;
    local_90 = 0;
    *(uint128_u *)local_88 = 0;
    local_78 = 0;
    local_f8 = v11;
    sub_14147a220(&local_108);
    v13 = 0;
    v14 = 0;
    for (;;) {
        v15 = (struct s_141491990_34 *)local_108;
        if (v15 == NULL || (uint64_t)v15 >= local_100) {
            v3 = 0;
        } else {
            if (v13 != a3 - v8) {
                v16 = v15->f0x2_16;
                if (((v15->f0x6_8 >> 6) & 1) == 0) {
                    v17 = v16;
                    goto continue_b19;
                }
                v17 = -(uint32_t)v16;
                goto continue_b19;
            }
            v18 = v15->f0x6_16;
            v3 = 1;
            if (((uint8_t)(v18 >> 11) & 1) != 0) {
                v19 = *(ptr_u *)&local_88[8];
                v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) + 40.0f;
                v21 = as_f32((uint32_t)((uint128_t)v19->f0x18_32 ^ u128(0x8000000080000000, 0x8000000080000000)));
                a2->f0x0_f32 = v21;
                v22 = as_f32(v19->f0x1c_32 ^ 0x80000000);
                a2->f0x4_f32 = v22;
                v23 = v21 + v19->f0x20_f32;
                a2->f0x8_f32 = v23;
                v24 = v19->f0x24_f32 + v22;
                a2->f0xc_f32 = v24;
                v25 = v_sitof32x4((uint128_t)v5->f0x10_32);
                a2->f0x0_f32 = v21 + v20;
                v26 = as_f32((uint32_t)v25) + 40.0f;
                a2->f0x8_f32 = v20 + v23;
                a2->f0xc_f32 = v26 + v24;
                a2->f0x4_f32 = v26 + v22;
                break;
            }
            v27 = *(ptr_u *)local_88;
            if (v27 == NULL) {
                v28 = NULL;
            } else {
                v28 = (struct s_141491990_36 *)v27->f0x30_64;
            }
            v29 = (float)(int64_t)(uint64_t)((uint32_t)v15->f0x4_16 & 0xfff);
            if (((uint8_t)v18 & 0x10) != 0) {
                v29 = v29 * 0.0625f;
            }
            v30 = v15->f0x0_16;
            v31 = v29 * 20.0f * 0.0009765625f;
            if (v30 > 0xfffe) {
                v32 = 0xffffffff;
            } else {
                v32 = v30;
            }
            VCALL(v28, 7)(v28, v32, a2) /* likely */;
            if ((v15->f0x7_8 & 1) != 0) {
                a2->f0x8_f32 = (a2->f0x8_f32 - a2->f0x0_f32) / 3.0f + a2->f0x0_f32;
            }
            v33 = v28->f0x14_f32 + v28->f0x10_f32;
            v34 = v31 * a2->f0x0_f32;
            v35 = v31 * a2->f0x8_f32;
            a2->f0x0_f32 = v34;
            a2->f0x8_f32 = v35;
            if ((uint8_t)(v5->f0x0_32 >> 31) == 0) {
                v36 = v5->f0x26_16;
            } else {
                v36 = v5->f0x1a_16;
            }
            v37 = as_f32((uint32_t)v_sitof32x4((uint128_t)v36)) - v31 * v28->f0x10_f32 + 40.0f;
            a2->f0x4_f32 = v37;
            v38 = v37 + v33 * v31;
            a2->f0xc_f32 = v38;
            v39 = as_f32((uint32_t)v_sitof32x4((uint128_t)v14)) + 40.0f;
            v40 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5->f0x10_32));
            a2->f0x8_f32 = v35 + v39;
            a2->f0x4_f32 = v40 + v37;
            a2->f0x0_f32 = v34 + v39;
            a2->f0xc_f32 = v40 + v38;
        }
        v19 = *(ptr_u *)&local_88[8];
        break;
    continue_b19:
        sub_141478300(&local_108);
        v13 = v13 + 1;
        v14 = v14 + v17;
    }
    if (v19 != NULL) {
        sub_14135f720(v19);
    }
    v41 = *(ptr_u *)local_88;
    if (v41 != NULL) {
        sub_14135f700(v41);
    }
    return v3;
}
