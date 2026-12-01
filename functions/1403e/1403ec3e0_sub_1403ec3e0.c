/* sub_1403ec3e0 @ 0x1403ec3e0
 * 1235 bytes, 32 blocks, 269 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec56b sub_1402d7bd0
 *   0x1403ec588 sub_140324c10
 *   0x1403ec648 sqrt (import)
 *   0x1403ec7d1 acosf (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 20 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403ec3e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec3e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec3e0_1) == 12, "");

struct s_1403ec3e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec3e0_0) == 32, "");

// 0x1403ec3e0 sub_1403ec3e0 (1235 bytes)
// likely: that there is no result (heuristic)
void sub_1403ec3e0(struct s_1403ec3e0_0 *a1, struct s_1403ec3e0_1 *a2)
{
    int32_t v1, v17, v18, v20, v21;
    uint64_t v2, v3, v4, v22;
    void *v5, *v8, *v10;
    float v6, v12, v13, v14, v15, v16, v23, v24, v25, v27, v28, v29, v30, v31, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v52, v54;
    uint128_t v7, v9, v11, v26, v32, v49, v50, v53, v55;
    uint32_t v19;
    double v33;
    uint32_t local_e8;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = v2 + a2->f0x0_64;
        v5 = (void *)(v4 + 12);
        v6 = *(float_u *)v5;
        v7 = *(uint32_u *)v4;
        v8 = (void *)(v4 + 4);
        v9 = *(uint32_u *)v8;
        v10 = (void *)(v4 + 8);
        v11 = *(uint32_u *)v10;
        if (0.0f > v6) {
            v9 = v9 ^ 0x80000000;
            v6 = as_f32(as_u32(v6) ^ 0x80000000);
            v7 = v7 ^ 0x80000000;
            v11 = v11 ^ 0x80000000;
        }
        v12 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) + as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + as_f32((uint32_t)v11) * as_f32((uint32_t)v11) + v6 * v6;
        if (!(v12 > 1e-8f)) {
            v13 = *(float_u *)&g_1422b4be8;
            v14 = *(float_u *)&g_1422b4be4;
            v15 = *(float_u *)&g_1422b4be0;
        } else {
            v16 = 1.0f / f32_sqrt(v12);
            v13 = as_f32((uint32_t)v11) * v16;
            v14 = as_f32((uint32_t)v9) * v16;
            v15 = as_f32((uint32_t)v7) * v16;
        }
        v17 = a1->f0x18_32;
        v18 = a1->f0x1c_32;
        v19 = ((1023 - f32_to_i32_trunc(v14 * -1023.0f)) << 10) | ((1023 - f32_to_i32_trunc(v15 * -1023.0f)) << 21) | (511 - f32_to_i32_trunc(v13 * -511.0f));
        v20 = v17 + 4;
        a1->f0x18_32 = v20;
        if (v20 > v18) {
            v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v18, 1);
            a1->f0x1c_32 = v21;
            v22 = a1->f0x10_64;
            if (v22 != 0 || v21 >= 1) {
                a1->f0x10_64 = sub_140324c10(v22, (uint32_t)v21, 8) /* likely */;
            }
        }
        *(uint32_u *)(v17 + a1->f0x10_64) = v19;
        v23 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v19 >> 21) - 1023))) / 1023.0f;
        shadow_2 = as_u32(v23);
        v24 = as_f32((uint32_t)v_sitof32x4((uint128_t)(((v19 >> 10) & 0x7ff) - 1023))) / 1023.0f;
        v25 = v23 * v23;
        v26 = v_sitof32x4((uint128_t)((v19 & 0x3ff) - 511));
        v27 = v24 * v24;
        v28 = as_f32((uint32_t)v26) / 511.0f;
        shadow_3 = as_u32(v24);
        local_e8 = as_u32(v28);
        v29 = v28 * v28;
        v30 = 1.0f - v25 - v27 - v29;
        shadow_1 = as_u32(v29);
        if (!(v30 > 0.0f)) {
            v31 = 0.0f;
        } else {
            v32 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v30), 0, 32));
            if (0.0 > as_f64((uint64_t)v32)) {
                v33 = as_f64((uint64_t)sqrt(v32, v32, insert128(v26, as_u32(v28), 0, 32)) /* likely */);
            } else {
                v33 = as_f64((uint64_t)v_fsqrt64x2(v32));
            }
            v31 = (float)v33;
        }
        v34 = *(float_u *)v4;
        v35 = *(float_u *)v8;
        v36 = *(float_u *)v10;
        v37 = *(float_u *)v5;
        v38 = *(float_u *)&g_1422b4bec;
        v39 = *(float_u *)&g_1422b4be8;
        v40 = *(float_u *)&g_1422b4be4;
        v41 = *(float_u *)&g_1422b4be0;
        v42 = v35 * v35 + v34 * v34 + v36 * v36 + v37 * v37;
        if (!(v42 > 1e-8f)) {
            v43 = v40;
            v44 = v41;
            v45 = v39;
            v46 = v38;
        } else {
            v47 = 1.0f / f32_sqrt(v42);
            v43 = v47 * v35;
            v44 = v47 * v34;
            v45 = v47 * v36;
            v46 = v47 * v37;
        }
        v48 = v27 + v25 + as_f32(shadow_1) + v31 * v31;
        if (!(v48 > 1e-8f)) {
            v49 = (uint128_t)as_u32(v40);
            v50 = (uint128_t)as_u32(v38);
        } else {
            v51 = 1.0f / f32_sqrt(v48);
            v49 = insert128(0x3f800000, as_u32(v51 * as_f32(shadow_3)), 0, 32);
            v41 = v51 * as_f32(shadow_2);
            v39 = v51 * as_f32(local_e8);
            v50 = insert128(0x3f800000, as_u32(v51 * v31), 0, 32);
        }
        v52 = as_f32((uint32_t)v50) * v46;
        v53 = insert128(v49, as_u32(as_f32((uint32_t)v49) * v43 + v41 * v44 + v39 * v45 + v52), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(0.9999999f > as_f32((uint32_t)v53 & 0x7fffffff))) {
            v54 = 0.0f;
        } else {
            if (!(-1.0f > as_f32((uint32_t)v53))) {
                v55 = insert128(v53, as_u32(f32_min_x86(as_f32((uint32_t)v53), 1.0f)), 0, 32);
            } else {
                v55 = 0xbf800000;
            }
            v54 = as_f32((uint32_t)acosf(v55, 0.9999999f, v55, insert128(v50, as_u32(v52), 0, 32)) /* likely */) * 0.31830987f;
        }
        a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v54);
        a1->f0x8_f64 = (double)v54 + a1->f0x8_f64;
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
