/* sub_1403ecd10 @ 0x1403ecd10
 * 1058 bytes, 32 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ece46 sub_1402d7bd0
 *   0x1403ece63 sub_140324c10
 *   0x1403eceda sqrt (import)
 *   0x1403ed06c acosf (import)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 14 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403ecd10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ecd10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ecd10_1) == 12, "");

struct s_1403ecd10_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ecd10_0) == 32, "");

// 0x1403ecd10 sub_1403ecd10 (1058 bytes)
// likely: that there is no result (heuristic)
void sub_1403ecd10(struct s_1403ecd10_0 *a1, struct s_1403ecd10_1 *a2)
{
    int32_t v1, v18, v19, v20, v21;
    uint64_t v2, v3, v4, v22, v26;
    void *v5, *v8, *v10, *v23;
    float v6, v12, v13, v17, v24, v25, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v49, v50, v52;
    uint128_t v7, v9, v11, v14, v15, v16, v30, v47, v48, v51, v53;
    double v31;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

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
        if (!(0.0f > v6)) {
            v12 = v6;
        } else {
            v9 = v9 ^ 0x80000000;
            v12 = as_f32((uint32_t)((uint128_t)as_u32(v6) ^ 0x80000000));
            v7 = v7 ^ 0x80000000;
            v11 = v11 ^ 0x80000000;
        }
        v13 = as_f32((uint32_t)v9) * as_f32((uint32_t)v9) + as_f32((uint32_t)v7) * as_f32((uint32_t)v7) + as_f32((uint32_t)v11) * as_f32((uint32_t)v11) + v12 * v12;
        if (!(v13 > 1e-8f)) {
            v14 = *(uint32_u *)&g_1422b4be0;
            v15 = *(uint32_u *)&g_1422b4be4;
            v16 = *(uint32_u *)&g_1422b4be8;
        } else {
            v17 = 1.0f / f32_sqrt(v13);
            v14 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v17), 0, 32);
            v15 = insert128(v9, as_u32(as_f32((uint32_t)v9) * v17), 0, 32);
            v16 = insert128(v11, as_u32(as_f32((uint32_t)v11) * v17), 0, 32);
        }
        v18 = a1->f0x18_32;
        v19 = a1->f0x1c_32;
        v20 = v18 + 12;
        a1->f0x18_32 = v20;
        if (v20 > v19) {
            v21 = (uint32_t)sub_1402d7bd0((uint32_t)v20, (uint32_t)v19, 1);
            a1->f0x1c_32 = v21;
            v22 = a1->f0x10_64;
            if (v22 != 0 || v21 >= 1) {
                a1->f0x10_64 = sub_140324c10(v22, (uint32_t)v21, 8) /* likely */;
            }
        }
        v23 = (void *)a1->f0x10_64;
        v24 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14);
        v25 = as_f32((uint32_t)v15) * as_f32((uint32_t)v15);
        v26 = v18 + (uint64_t)v23;
        *(uint64_u *)v26 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v27 = as_f32((uint32_t)v16) * as_f32((uint32_t)v16);
        *(uint32_u *)(v26 + 8) = v16;
        shadow_1 = as_u32(v25);
        shadow_2 = as_u32(v27);
        v28 = 1.0f - v24 - v25 - v27;
        if (!(v28 > 0.0f)) {
            v29 = 0.0f;
        } else {
            v30 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v28), 0, 32));
            if (0.0 > as_f64((uint64_t)v30)) {
                v31 = as_f64((uint64_t)sqrt(v23, v30, insert128(v16, as_u32(v27), 0, 32)) /* likely */);
            } else {
                v31 = as_f64((uint64_t)v_fsqrt64x2(v30));
            }
            v29 = (float)v31;
        }
        v32 = *(float_u *)v10;
        v33 = *(float_u *)v5;
        v34 = *(float_u *)v4;
        v35 = *(float_u *)v8;
        v36 = *(float_u *)&g_1422b4bec;
        v37 = *(float_u *)&g_1422b4be8;
        v38 = *(float_u *)&g_1422b4be4;
        v39 = *(float_u *)&g_1422b4be0;
        v40 = v35 * v35 + v34 * v34 + v32 * v32 + v33 * v33;
        if (!(v40 > 1e-8f)) {
            v41 = v38;
            v42 = v39;
            v43 = v37;
            v44 = v36;
        } else {
            v45 = 1.0f / f32_sqrt(v40);
            v41 = v45 * v35;
            v42 = v45 * v34;
            v43 = v45 * *(float_u *)v10;
            v44 = v45 * *(float_u *)v5;
        }
        v46 = v24 + as_f32(shadow_1) + as_f32(shadow_2) + v29 * v29;
        if (!(v46 > 1e-8f)) {
            v47 = (uint128_t)as_u32(v38);
            v48 = (uint128_t)as_u32(v36);
        } else {
            v49 = 1.0f / f32_sqrt(v46);
            v47 = insert128(0x3f800000, as_u32(v49 * as_f32((uint32_t)v15)), 0, 32);
            v39 = v49 * as_f32((uint32_t)v14);
            v37 = v49 * as_f32((uint32_t)v16);
            v48 = insert128(0x3f800000, as_u32(v49 * v29), 0, 32);
        }
        v50 = as_f32((uint32_t)v48) * v44;
        v51 = insert128(v47, as_u32(as_f32((uint32_t)v47) * v41 + v39 * v42 + v37 * v43 + v50), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(0.9999999f > as_f32((uint32_t)v51 & 0x7fffffff))) {
            v52 = 0.0f;
        } else {
            if (!(-1.0f > as_f32((uint32_t)v51))) {
                v53 = insert128(v51, as_u32(f32_min_x86(as_f32((uint32_t)v51), 1.0f)), 0, 32);
            } else {
                v53 = 0xbf800000;
            }
            v52 = as_f32((uint32_t)acosf(v53, 0.9999999f, v53, insert128(v48, as_u32(v50), 0, 32)) /* likely */) * 0.31830987f;
        }
        a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v52);
        a1->f0x8_f64 = (double)v52 + a1->f0x8_f64;
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
