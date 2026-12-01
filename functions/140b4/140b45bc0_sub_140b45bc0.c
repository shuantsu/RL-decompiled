/* sub_140b45bc0 @ 0x140b45bc0
 * 1046 bytes, 27 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: void sub_140b45bc0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0xe4_32, f0xe8_32, f0xec_32, f0xf8_32, f0xfc_32, f0x108_32, f0x130_64, f0x140_32, f0x168_32, f0x16c_32, f0x18c_32, f0x19c_32 */

struct s_140b45bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b45bc0_32) == 641, "");

// 0x140b45bc0 sub_140b45bc0 (1046 bytes)
// likely: that there is no result (heuristic)
void sub_140b45bc0(struct class_141d55638 *a1, void *a2, float a3, float a4)
{
    float v1, v2, v8, v9, v10, v11, v12, v13, v15, v17, v25, v27, v30, v31, v32, v34, v35, v37, v38, v39,
        v41, v42, v43, v45, v46, v47, v50, v51, v52;
    int32_t v3, v4, v14, v16, v18, v19, v20, v21, v22, v24, v28, v29, v33, v49, v54, v55;
    void *v5, *v7, *v36, *v53;
    uint64_t v6, v40, v44, v48;
    uint128_t v23, v26;

    if ((*(uint8_t *)(a1->f0x130_64 + 640) & 8) != 0) {
        return;
    }
    if (a1->f0x140_32 == 0) {
        return;
    }
    v1 = a1->f0xf8_f32;
    v2 = a1->f0xfc_f32;
    v3 = a1->f0xe8_32;
    v4 = a1->f0xec_32;
    v5 = (void *)a1 + ((int64_t)(int32_t)(1 - a1->f0xe4_32) << 3);
    v6 = *(uint64_u *)a2;
    v7 = *(ptr_u *)(v5 + 208);
    v8 = as_f32((uint32_t)v6) + (a1->f0x168_f32 * 0.5f - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v5 + 336))) * v1);
    v9 = a4 * a4;
    v10 = as_f32((uint32_t)(v6 >> 32)) + (a1->f0x16c_f32 * 0.5f - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v5 + 340))) * v2);
    v11 = v1 / 3.1415927f * a3 / (v9 * a1->f0x108_f32);
    v12 = (v10 + a4) / v2;
    v13 = (v10 - a4) / v2;
    v14 = -((int32_t)f32_to_i32_nearest(-0.5f - (v12 + v12)) >> 1);
    v15 = (v8 + a4) / v1;
    v16 = (int32_t)f32_to_i32_nearest(v13 + v13 - 0.5f) >> 1;
    v17 = (v8 - a4) / v1;
    v18 = -((int32_t)f32_to_i32_nearest(-0.5f - (v15 + v15)) >> 1);
    v19 = (int32_t)f32_to_i32_nearest(v17 + v17 - 0.5f) >> 1;
    v20 = v19 > 0 ? v19 : 1;
    v21 = v16 > 0 ? v16 : 1;
    v22 = v18 <= v3 ? v18 : v3;
    v23 = v_sitof32x4((uint128_t)(uint32_t)v20);
    v24 = v14 <= v4 ? v14 : v4;
    v25 = as_f32((uint32_t)v23) * v1;
    v26 = v_sitof32x4((uint128_t)(uint32_t)v21);
    if (v21 >= v24) {
        return;
    }
    v27 = as_f32((uint32_t)v26) * v2;
    v28 = v21;
    do {
        if (v20 >= v22) goto continue_b22;
        if (v22 - v20 < 4) {
            v29 = v20;
            v30 = v25;
        } else {
            v31 = v27 - v10;
            v32 = v31 * v31;
            v30 = v25;
            v33 = v20;
            do {
                v34 = v30 - v8;
                v35 = v34 * v34 + v32;
                if (v9 > v35) {
                    v36 = v7 + ((int64_t)(int32_t)(v28 * a1->f0x18c_32 + v33) << 2);
                    *(float_u *)v36 = (v9 - v35) * v11 + *(float_u *)v36;
                    a1->f0x19c_32 = 1;
                }
                v37 = v30 + a1->f0xf8_f32;
                v38 = v37 - v8;
                v39 = v38 * v38 + v32;
                if (v9 > v39) {
                    v40 = (uint64_t)v7 + ((int64_t)(int32_t)(v28 * a1->f0x18c_32 + v33) << 2) + 4;
                    *(float_u *)v40 = (v9 - v39) * v11 + *(float_u *)v40;
                    a1->f0x19c_32 = 1;
                }
                v41 = v37 + a1->f0xf8_f32;
                v42 = v41 - v8;
                v43 = v42 * v42 + v32;
                if (v9 > v43) {
                    v44 = (uint64_t)v7 + ((int64_t)(int32_t)(v28 * a1->f0x18c_32 + v33) << 2) + 8;
                    *(float_u *)v44 = (v9 - v43) * v11 + *(float_u *)v44;
                    a1->f0x19c_32 = 1;
                }
                v45 = v41 + a1->f0xf8_f32;
                v46 = v45 - v8;
                v47 = v46 * v46 + v32;
                if (v9 > v47) {
                    v48 = (uint64_t)v7 + ((int64_t)(int32_t)(v28 * a1->f0x18c_32 + v33) << 2) + 12;
                    *(float_u *)v48 = (v9 - v47) * v11 + *(float_u *)v48;
                    a1->f0x19c_32 = 1;
                }
                v30 = v45 + a1->f0xf8_f32;
                v49 = v33 + 4;
                v33 = v49;
            } while (v33 < v22 - 3);
            v29 = v49;
        }
        if (v29 >= v22) goto continue_b22;
        v50 = v27 - v10;
        do {
            v51 = v30 - v8;
            v52 = v51 * v51 + v50 * v50;
            if (v9 > v52) {
                v53 = v7 + ((int64_t)(int32_t)(v28 * a1->f0x18c_32 + v29) << 2);
                *(float_u *)v53 = (v9 - v52) * v11 + *(float_u *)v53;
                a1->f0x19c_32 = 1;
            }
            v54 = v29 + 1;
            v30 = v30 + a1->f0xf8_f32;
            v29 = v54;
        } while (v29 < v22);
    continue_b22:
        v55 = v28 + 1;
        v27 = v27 + a1->f0xfc_f32;
        v28 = v55;
    } while (v28 < v24);
    return;
}
