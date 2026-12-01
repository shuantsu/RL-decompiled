/* sub_140652330 @ 0x140652330
 * 1639 bytes, 30 blocks, 316 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140652425 sub_14038ce70
 *   0x140652517 sub_14073d160
 *   0x1406525f3 sub_14073d160
 *   0x1406526d1 sub_14073d160
 *   0x14065279d sub_14073d160
 *   0x14065284d sub_14073d160
 *   0x1406528bf sub_14094ce20
 *   0x14065294e sub_14094ce20
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140652330(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140652330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140652330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[156];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[4];
            uint32_t f0xa4_32;
            uint8_t _pad_0xa8[472];
            uint64_t f0x280_64; /* struct s_140652330_32 * */
            uint8_t _pad_0x288[380];
            union { uint32_t f0x404_32; float f0x404_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652330_0) == 1032, "");

struct s_140652330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[756];
    union { uint32_t f0x390_32; float f0x390_f32; };
    uint8_t _pad_0x394[172];
    uint64_t f0x440_64; /* struct s_140652330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652330_32) == 1096, "");

struct s_140652330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    union { uint32_t f0x258_32; float f0x258_f32; };
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652330_33) == 608, "");

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x140652330 sub_140652330 (1639 bytes)
// likely: the result (heuristic)
int32_t sub_140652330(struct s_140652330_0 *a1, float a2)
{
    int32_t v1, v16, v40, v42, v43, v49;
    uint32_t v2, v9, v41;
    struct s_140652330_32 *v3, *v26;
    float v4, v5, v6, v8, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23, v24, v25, v28, v29, v30, v31,
        v33, v34, v35, v37, v38, v39, v45, v47, v48;
    struct s_140652330_33 *v7;
    struct s_140737860_0 *v10;
    uint128_t v15, v44;
    struct s_140737860_0 *v17;
    struct s_140737860_0 *v27;
    struct s_140737860_0 *v32;
    struct s_140737860_0 *v36;
    int64_t v46;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_138[8];
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint8_t local_110[8];
    uint32_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint32_t local_94;

    if (a1->f0x280_64 == 0) {
        return a1->f0x9c_32;
    }
    if ((double)a2 > 0.33) {
        return a1->f0x9c_32;
    }
    v1 = a1->f0x9c_32;
    if (v1 >= 32769) {
        a1->f0x9c_32 = (uint32_t)(uint16_t)v1 - 0x10000;
    }
    v2 = a1->f0xa4_32;
    local_f8 = 0;
    local_c8 = 0;
    *(uint64_u *)local_110 = a1->f0x9c_64;
    *(uint32_u *)local_110 = 0;
    local_e8 = 0;
    local_d8 = 0;
    local_d0 = 0x3f800000;
    local_cc = 0xffffffff;
    local_b8 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0xffffffff;
    local_94 = 0;
    local_108 = v2;
    sub_14038ce70(local_110, &local_168);
    v3 = (struct s_140652330_32 *)a1->f0x280_64;
    v4 = v3->f0x90_f32 + 0.0f;
    v5 = v3->f0x98_f32 + v3->f0x390_f32;
    v6 = v3->f0x94_f32 + 0.0f;
    local_148 = as_u32(v4);
    local_140 = as_u32(v5);
    local_144 = as_u32(v6);
    v7 = (struct s_140652330_33 *)v3->f0x440_64;
    v8 = v7->f0x258_f32 + v3->f0x390_f32;
    v9 = v7->f0x25c_32;
    v10 = *(ptr_u *)&g_1424ffc98;
    local_120 = v9;
    local_11c = v9;
    v11 = v8 + v8;
    local_118 = 0x3f800000;
    v12 = v11 * as_f32(local_164);
    local_158 = as_u32(v11 * as_f32(local_168) + v4);
    v13 = v11 * as_f32(local_160);
    local_154 = as_u32(v12 + v6);
    local_150 = as_u32(v13 + v5);
    sub_14073d160(v10, &local_f8, a1, &local_158, &local_148, 8326, &local_120, 0);
    v14 = v11 * as_f32(local_d0);
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v14));
    if (!(as_f64((uint64_t)v15) > as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v8))) * 0.8)) {
        v16 = 0;
    } else {
        v17 = *(ptr_u *)&g_1424ffc98;
        v18 = v8 * 3.0f;
        v19 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v15, as_u64(as_f64((uint64_t)v15) * 0.5), 0, 64)));
        v20 = v19 * as_f32(local_168) + as_f32(local_148);
        v21 = v19 * as_f32(local_164) + as_f32(local_144);
        v22 = v19 * as_f32(local_160) + as_f32(local_140);
        local_158 = as_u32(v20);
        local_154 = as_u32(v21);
        local_150 = as_u32(v22);
        *(float_u *)local_138 = v20 - 0.0f;
        *(float_u *)&local_138[4] = v21 - 0.0f;
        local_130 = as_u32(v22 - v18);
        sub_14073d160(v17, &local_f8, a1, local_138, &local_158, 8326, &local_120, 0);
        v23 = as_f32(local_d0);
        if (!(1.0f > v23)) {
            v16 = 0;
        } else {
            v24 = v8 * 0.7f;
            v25 = v18 * v23;
            if (!(v24 - 6.0f > v25)) {
                if (!(v25 > v24 + 6.0f)) {
                    v16 = 0;
                } else {
                    v26 = (struct s_140652330_32 *)a1->f0x280_64;
                    *(uint64_u *)local_138 = 0;
                    local_130 = 0;
                    v27 = *(ptr_u *)&g_1424ffc98;
                    v28 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v15, as_u64(as_f64((uint64_t)v15) * 0.9), 0, 64)));
                    v29 = v28 * as_f32(local_164) + v26->f0x94_f32;
                    v30 = v28 * as_f32(local_168) + v26->f0x90_f32;
                    local_124 = as_u32(v28 * as_f32(local_160) + v26->f0x98_f32);
                    local_128 = as_u32(v29);
                    local_12c = as_u32(v30);
                    sub_14073d160(v27, &local_f8, a1, &local_12c, (void *)v26 + 144, 8838, local_138, 0);
                    v31 = as_f32(local_d0);
                    if (f32_unordered(v31, 1.0f) || f32_lessgreater(v31, 1.0f)) {
                        v16 = 0;
                    } else {
                        v32 = *(ptr_u *)&g_1424ffc98;
                        v33 = as_f32(local_168) * v14 + as_f32(local_148);
                        v34 = as_f32(local_164) * v14 + as_f32(local_144);
                        v35 = as_f32(local_160) * v14 + as_f32(local_140);
                        local_158 = as_u32(v33);
                        local_154 = as_u32(v34);
                        local_150 = as_u32(v35);
                        local_12c = as_u32(v33 - 0.0f);
                        local_128 = as_u32(v34 - 0.0f);
                        local_124 = as_u32(v35 - v18);
                        sub_14073d160(v32, &local_f8, a1, &local_12c, &local_158, 8326, &local_120, 0);
                        v16 = v18 * as_f32(local_d0) > v25 + 10.0f ? (uint32_t)0xfffff060 : 0;
                    }
                }
            } else {
                v36 = *(ptr_u *)&g_1424ffc98;
                v37 = as_f32(local_168) * v14 + as_f32(local_148);
                v38 = as_f32(local_164) * v14 + as_f32(local_144);
                v39 = as_f32(local_160) * v14 + as_f32(local_140);
                local_158 = as_u32(v37);
                local_154 = as_u32(v38);
                local_150 = as_u32(v39);
                *(float_u *)local_138 = v37 - 0.0f;
                *(float_u *)&local_138[4] = v38 - 0.0f;
                local_130 = as_u32(v39 - v18);
                sub_14073d160(v36, &local_f8, a1, local_138, &local_158, 8326, &local_120, 0);
                v40 = a1->f0x9c_32;
                if (!(v25 - 10.0f > v18 * as_f32(local_d0))) {
                    v16 = v40 < 1 ? 0 : v40;
                } else {
                    v16 = 3600;
                }
            }
        }
    }
    v41 = a1->f0x9c_32;
    v42 = v16 - v41;
    v43 = v42 < 0 ? v41 - v16 : (uint32_t)v42;
    if (v43 >= 1) {
        v44 = sub_14094ce20(*(uint64_u *)&g_1424ffc98);
        if (as_f32((uint32_t)v44) - a1->f0x404_f32 > 0.25f) {
            if (v43 > 999) {
                v45 = 4.0f;
            } else {
                v46 = 4000 / (int64_t)v43;
                if ((int32_t)v46 != v46) __trap("de");
                v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v46));
            }
            v47 = f32_min_x86(1.0f, v45 * a2);
            v48 = (1.0f - v47) * (float)(int32_t)a1->f0x9c_32 + (float)v16 * v47;
            return (int32_t)f32_to_i32_nearest(v48 + v48 + 0.5f) >> 1;
        }
        if (v43 > 9) {
            return a1->f0x9c_32;
        }
    }
    v49 = -v16;
    if ((v49 < 0 ? v16 : v49) > 9) {
        return a1->f0x9c_32;
    }
    a1->f0x404_32 = (uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98);
    return a1->f0x9c_32;
}
