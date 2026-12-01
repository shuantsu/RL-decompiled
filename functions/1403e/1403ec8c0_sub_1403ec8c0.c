/* sub_1403ec8c0 @ 0x1403ec8c0
 * 1097 bytes, 35 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403ec940 sub_1403f64c0
 *   0x1403ec95c sub_1402d7bd0
 *   0x1403ec979 sub_140324c10
 *   0x1403ecaa6 sqrt (import)
 *   0x1403ecc55 acosf (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * globals:
 *   0x1422b4be0 g_1422b4be0 read 4
 *   0x1422b4be4 g_1422b4be4 read 4
 *   0x1422b4be8 g_1422b4be8 read 4
 *   0x1422b4bec g_1422b4bec read 4
 * interface:
 *   signature: void sub_1403ec8c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403ec8c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec8c0_1) == 12, "");

struct s_1403ec8c0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ec8c0_0) == 32, "");

// 0x1403ec8c0 sub_1403ec8c0 (1097 bytes)
// likely: that there is no result (heuristic)
void sub_1403ec8c0(struct s_1403ec8c0_0 *a1, struct s_1403ec8c0_1 *a2)
{
    int32_t v1, v5, v6, v7, v8;
    uint64_t v2, v3, v9, v17, v20, v23;
    void *v4, *v30, *v33, *v35;
    uint32_t v10, v11, v12, v13, v14, v15, v18, v21, v39;
    float v16, v19, v22, v24, v25, v26, v27, v28, v31, v32, v34, v36, v37, v38, v40, v41, v42, v43, v44,
        v47, v48, v50;
    uint128_t v29, v45, v46, v49, v51;
    uint32_t local_d8;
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
        v4 = (void *)(a2->f0x0_64 + v2);
        sub_1403f64c0(&local_d8, v4);
        v5 = a1->f0x18_32;
        v6 = a1->f0x1c_32;
        v7 = v5 + 4;
        a1->f0x18_32 = v7;
        if (v7 > v6) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 1);
            a1->f0x1c_32 = v8;
            v9 = a1->f0x10_64;
            if (v9 != 0 || v8 >= 1) {
                a1->f0x10_64 = sub_140324c10(v9, (uint32_t)v8, 8) /* likely */;
            }
        }
        v10 = local_d8;
        v11 = v10 >> 10;
        v12 = v10 >> 21;
        v13 = v11 & 0x7ff;
        *(uint32_u *)(v5 + a1->f0x10_64) = v10;
        v14 = v10 & 0x3ff;
        if (v12 != 0) {
            v15 = (((v10 >> 28) & 7) << 23) + 0x3d800000;
            v16 = as_f32(((((v12 & 0xfffffc00) << 5) | (v12 & 0x7f)) << 16) | v15);
            v17 = v15;
        } else {
            v16 = 0.0f;
            v17 = v12;
        }
        if (v13 != 0) {
            v18 = (((v13 >> 7) & 7) << 23) + 0x3d800000;
            v19 = as_f32(((((v11 & 0x400) << 5) | (v11 & 0x7f)) << 16) | v18);
            v20 = v18;
        } else {
            v19 = 0.0f;
            v20 = v13;
        }
        if (v14 != 0) {
            v21 = (((v14 >> 6) & 7) << 23) + 0x3d800000;
            v22 = as_f32(((((v10 & 0x200) << 5) | (v10 & 0x3f)) << 17) | v21);
            v23 = v21;
        } else {
            v22 = 0.0f;
            v23 = v14;
        }
        v24 = v16 * v16;
        v25 = v19 * v19;
        v26 = v22 * v22;
        v27 = 1.0f - v24 - v25 - v26;
        if (!(v27 > 0.0f)) {
            v28 = 0.0f;
        } else {
            v29 = v_fconvert32to64x2((uint64_t)insert128(0x3f800000, as_u32(v27), 0, 32));
            if (0.0 > as_f64((uint64_t)v29)) {
                v28 = (float)as_f64((uint64_t)sqrt(v29, v23, v20, v17) /* likely */);
            } else {
                v28 = (float)as_f64((uint64_t)v_fsqrt64x2(v29));
            }
        }
        v30 = v4 + 4;
        v31 = *(float_u *)v30;
        v32 = *(float_u *)v4;
        v33 = v4 + 8;
        v34 = *(float_u *)v33;
        v35 = v4 + 12;
        v36 = *(float_u *)v35;
        v37 = *(float_u *)&g_1422b4bec;
        v38 = *(float_u *)&g_1422b4be8;
        v39 = *(uint32_u *)&g_1422b4be4;
        v40 = *(float_u *)&g_1422b4be0;
        v41 = v31 * v31 + v32 * v32 + v34 * v34 + v36 * v36;
        if (!(v41 > 1e-8f)) {
            shadow_2 = as_u32(v40);
            shadow_1 = v39;
            shadow_3 = as_u32(v38);
            v42 = v37;
        } else {
            v43 = 1.0f / f32_sqrt(v41);
            shadow_2 = as_u32(v43 * *(float_u *)v4);
            shadow_1 = as_u32(v43 * *(float_u *)v30);
            v42 = v43 * *(float_u *)v35;
            shadow_3 = as_u32(v43 * *(float_u *)v33);
        }
        v44 = v25 + v24 + v26 + v28 * v28;
        if (!(v44 > 1e-8f)) {
            v45 = v39;
            v46 = (uint128_t)as_u32(v37);
        } else {
            v47 = 1.0f / f32_sqrt(v44);
            v45 = insert128(0x3f800000, as_u32(v47 * v19), 0, 32);
            v40 = v47 * v16;
            v38 = v47 * v22;
            v46 = insert128(0x3f800000, as_u32(v47 * v28), 0, 32);
        }
        v48 = as_f32((uint32_t)v46) * v42;
        v49 = insert128(v45, as_u32(as_f32((uint32_t)v45) * as_f32(shadow_1) + v40 * as_f32(shadow_2) + v38 * as_f32(shadow_3) + v48), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(0.9999999f > as_f32((uint32_t)v49 & 0x7fffffff))) {
            v50 = 0.0f;
        } else {
            if (!(-1.0f > as_f32((uint32_t)v49))) {
                v51 = insert128(v49, as_u32(f32_min_x86(as_f32((uint32_t)v49), 1.0f)), 0, 32);
            } else {
                v51 = 0xbf800000;
            }
            v50 = as_f32((uint32_t)acosf(v51, 0.9999999f, v51, insert128(v46, as_u32(v48), 0, 32)) /* likely */) * 0.31830987f;
        }
        a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v50);
        a1->f0x8_f64 = (double)v50 + a1->f0x8_f64;
        v2 = v2 + 16;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
