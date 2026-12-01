/* sub_141441e40 @ 0x141441e40
 * 1355 bytes, 43 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441e7c (indirect)
 *   0x141441e85 (indirect)
 *   0x141441f51 (indirect)
 *   0x141441fa5 (indirect)
 *   0x141441fff sub_1414890e0
 *   0x141442013 (indirect)
 *   0x141442047 sub_141489000
 *   0x14144209d sub_141462000
 *   0x1414420b1 (indirect)
 *   0x1414420c2 (indirect)
 *   0x1414420d2 (indirect)
 *   0x1414420e8 (indirect)
 *   0x141442131 sub_141488e80
 *   0x14144223e sub_14148a140
 *   0x14144230f sub_14148a0d0
 *   0x14144232f (indirect)
 *   0x141442353 (indirect)
 *   0x141442376 __security_check_cookie
 * structure: 17 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * interface:
 *   signature: void sub_141441e40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414406e0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141441e40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5048];
    uint64_t f0x13b8_64; /* pointer */
    uint32_t f0x13c0_32;
    uint8_t _pad_0x13c4[52];
    uint64_t f0x13f8_64;
    uint8_t _pad_0x1400[16];
    uint64_t f0x1410_64; /* pointer */
    uint8_t _pad_0x1418[32];
    uint64_t f0x1438_64; /* pointer */
    uint8_t _pad_0x1440[72];
    uint32_t f0x1488_32;
    uint8_t _pad_0x148c[4];
    uint64_t f0x1490_64; /* pointer */
    uint8_t _pad_0x1498[8];
    uint32_t f0x14a0_32;
    uint8_t _pad_0x14a4[4];
    uint64_t f0x14a8_64; /* pointer */
    uint16_t f0x14b0_16;
    uint16_t f0x14b2_16;
    uint8_t _pad_0x14b4[12];
    uint32_t f0x14c0_32;
    uint8_t _pad_0x14c4[20];
    uint64_t f0x14d8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441e40_0) == 5344, "");

// 0x141441e40 sub_141441e40 (1355 bytes)
// likely: that there is no result (heuristic)
void sub_141441e40(struct s_141441e40_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    int64_t v1;
    int32_t v2, v3, v29, v33, v39, v43;
    void *v4, *v8, *v25;
    uint128_t v5, v12, v16, v19, v45, v46;
    float v6, v7, v11, v14, v15, v18, v20, v21;
    uint64_t v9, v13, v22, v24;
    uint8_t v10;
    uint32_t v17, v23, v26, v27, v31, v35, v36, v37, v41, v47;
    int16_t v28, v30, v32, v34, v38, v40, v42, v44;
    uint8_t local_138[4];
    uint32_t local_130;
    uint64_t local_12c;
    uint64_t local_124;
    uint64_t local_11c;
    uint64_t local_114;
    uint64_t local_10c;
    uint32_t local_104;
    uint32_t local_100;
    uint8_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_90;
    uint32_t local_8c;

    v1 = a3;
    VCALL(&a1->f0x13b8_64, 1)((void *)a1 + 5048) /* likely */;
    if ((uint8_t)VCALL(a2, 1)(a2) /* likely */ != 0) {
        return;
    }
    v2 = f32_to_i32_trunc(as_f32(a6) * 64.0f);
    local_ec = 0x3a83126f;
    local_b8 = 0x3a83126f;
    local_e8 = u128(0x400000003f000000, 0x3fb504813f350481);
    v3 = v2 > 2048 ? 2048 : v2;
    a1->f0x13c0_32 = v3;
    v4 = *(ptr_u *)a2;
    v5 = v_sitof32x4((uint128_t)(uint32_t)v3);
    local_c8 = u128(0x38d1b7173f733333, 0x3f80a3d73f7eb852);
    v6 = as_f32((uint32_t)v5) / (float)v1;
    v7 = as_f32((uint32_t)v5) * 0.5f / as_f32(a6);
    local_f8 = 0x3727c5ac;
    local_d8 = u128(0x3f8020c53f7fbe77, 0x3f8147ae3f7d70a4);
    local_f4 = as_u32(v7);
    local_f0 = as_u32(v7);
    local_b4 = 0x3d4ccccd;
    local_130 = (uint32_t)VTCALL(v4, 6)(a2, u128(0x38d1b7173f733333, 0x3f80a3d73f7eb852), insert128(v5, as_u32(v7), 0, 32)) /* likely */;
    v8 = *(ptr_u *)a2;
    local_12c = 0;
    local_124 = 0;
    local_11c = 0;
    local_114 = 0;
    local_10c = 0;
    local_104 = 0;
    local_100 = 0x3f800000;
    local_fc = 0;
    v9 = VTCALL(v8, 8)(a2, &local_130, &local_a8, &local_90) /* likely */;
    if ((uint32_t)v9 != 0) {
        v10 = 1;
        while (v10 != 0 || (uint32_t)v9 != 2) {
            if (local_90 == local_8c) {
                VCALL(a2, 10)(a2, &local_130) /* likely */;
            } else {
                v11 = as_f32(local_a8) * v6;
                v12 = (uint128_t)as_u32(as_f32(local_a4) * v6) ^ 0x80000000;
                local_a4 = v12;
                local_a8 = as_u32(v11);
                sub_1414890e0((void *)a1 + 5048, v11, v12);
                v13 = VCALL(a2, 9)(a2, &local_130, &local_a8) /* likely */;
                while ((uint32_t)v13 != 0) {
                    if ((uint32_t)v13 != 1) {
                        v14 = as_f32(local_a0) * v6;
                        v15 = as_f32(local_a8) * v6;
                        v16 = (uint128_t)as_u32(as_f32(local_a4) * v6) ^ 0x80000000;
                        v17 = (uint128_t)as_u32(as_f32(local_9c) * v6) ^ 0x80000000;
                        local_a8 = as_u32(v15);
                        local_a4 = v16;
                        local_a0 = as_u32(v14);
                        local_9c = v17;
                        sub_141462000((void *)a1 + 5048, &local_f8, v15, v16, v14, v17);
                    } else {
                        v18 = as_f32(local_a8) * v6;
                        v19 = (uint128_t)as_u32(as_f32(local_a4) * v6) ^ 0x80000000;
                        local_a4 = v19;
                        local_a8 = as_u32(v18);
                        sub_141489000((void *)a1 + 5048, v18, v19);
                    }
                    v13 = VCALL(a2, 9)(a2, &local_130, &local_a8) /* likely */;
                }
                VCALL(&a1->f0x13b8_64, 5)((void *)a1 + 5048) /* likely */;
            }
            v9 = VCALL(a2, 8)(a2, &local_130, &local_a8, &local_90) /* likely */;
            if ((uint32_t)v9 == 0) break;
            v10 = 0;
        }
    }
    sub_141488e80((void *)a1 + 5048, f32_to_i32_trunc(as_f32(a6)), 0, f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)a4)) * v6), f32_to_i32_trunc(as_f32((uint32_t)v_sitof32x4((uint128_t)a5)) * v6));
    v20 = 1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)a1->f0x14c0_32));
    if (a1->f0x13f8_64 == 0) {
        VCALL(&a1->f0x13b8_64, 1)((void *)a1 + 5048) /* likely */;
        return;
    }
    v21 = as_f32(a7);
    v22 = 0;
    v23 = 0;
    do {
        v24 = *(uint64_u *)(a1->f0x1410_64 + (v22 >> 2 << 3)) + ((uint64_t)((uint32_t)v22 & 3) << 3);
        v25 = (void *)(v24 + 4);
        if (*(uint32_u *)v25 < 3) goto continue_b37;
        v26 = *(uint32_u *)v24;
        v27 = *(uint32_u *)(*(uint64_u *)(a1->f0x1438_64 + ((uint64_t)v26 >> 4 << 3)) + ((uint64_t)(v26 & 0xf) << 2));
        v28 = a1->f0x14b2_16;
        *(uint32_u *)local_138 = v27;
        v29 = (int16_t)(uint16_t)(v27 >> 16) - (int32_t)v28;
        if (v29 < 0 || v29 >= (int32_t)a1->f0x14a0_32) {
            v30 = *(uint16_u *)&local_138[2];
        } else {
            v30 = *(uint16_u *)(a1->f0x14a8_64 + ((int64_t)v29 << 1)) + v28;
        }
        v31 = *(int16_u *)local_138;
        v32 = a1->f0x14b0_16;
        v33 = v31 - v32;
        if (v33 < 0 || v33 >= (int32_t)a1->f0x1488_32) {
            v34 = v31;
        } else {
            v34 = *(uint16_u *)(a1->f0x1490_64 + ((int64_t)v33 << 1)) + v32;
        }
        sub_14148a140((void *)a1 + 5336, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v34)) * v20 * v21, as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)-(int32_t)v30)) * v20);
        if (*(uint32_u *)v25 >= 2) {
            v35 = 1;
            do {
                v36 = *(uint32_u *)v24 + v35;
                v37 = *(uint32_u *)(*(uint64_u *)(a1->f0x1438_64 + ((uint64_t)v36 >> 4 << 3)) + ((uint64_t)(v36 & 0xf) << 2));
                v38 = a1->f0x14b2_16;
                *(uint32_u *)local_138 = v37;
                v39 = (int16_t)(uint16_t)(v37 >> 16) - (int32_t)v38;
                if (v39 < 0 || v39 >= (int32_t)a1->f0x14a0_32) {
                    v40 = *(uint16_u *)&local_138[2];
                } else {
                    v40 = *(uint16_u *)(a1->f0x14a8_64 + ((int64_t)v39 << 1)) + v38;
                }
                v41 = *(int16_u *)local_138;
                v42 = a1->f0x14b0_16;
                v43 = v41 - v42;
                if (v43 < 0 || v43 >= (int32_t)a1->f0x1488_32) {
                    v44 = v41;
                } else {
                    v44 = *(uint16_u *)(a1->f0x1490_64 + ((int64_t)v43 << 1)) + v42;
                }
                v45 = v_sitof32x4((uint128_t)(uint32_t)-(int32_t)v40);
                v46 = v_sitof32x4((uint128_t)(uint32_t)v44);
                sub_14148a0d0((void *)a1 + 5336, insert128(v46, as_u32(as_f32((uint32_t)v46) * v20 * v21), 0, 32), insert128(v45, as_u32(as_f32((uint32_t)v45) * v20), 0, 32));
                v47 = v35 + 1;
                v35 = v47;
            } while (v35 < *(uint32_u *)v25);
        }
        VCALL(&a1->f0x14d8_64, 5)((void *)a1 + 5336) /* likely */;
    continue_b37:
        v22 = v23 + 1;
        v23 = v22;
    } while (v22 < a1->f0x13f8_64);
    VCALL(&a1->f0x13b8_64, 1)((void *)a1 + 5048) /* likely */;
    return;
}
