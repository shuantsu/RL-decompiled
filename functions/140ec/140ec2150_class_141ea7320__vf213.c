/* class_141ea7320::vf213 @ 0x140ec2150
 * name: class_141ea7320::vf213 (vtable); C name class_141ea7320__vf213
 * 1052 bytes, 23 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec21cf sub_1403747c0
 *   0x140ec23a7 sub_14098acf0
 *   0x140ec2452 sub_14098acf0
 *   0x140ec2478 sub_1403747c0
 *   0x140ec2515 sub_14098acf0
 * tail calls:
 *   sub_140ef78a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4bb0 g_1422b4bb0 read 8
 *   0x1422b4bb8 g_1422b4bb8 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea7320 (slot 213, overrides class_141ea6c68::vf213) [likely]
 * vtable slots:
 *   slot 213 of 0x141ea7320 vtable_141ea7320 [code]
 * interface:
 *   signature: void class_141ea7320__vf213(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ea7320; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x35c_32, f0x36c_32, f0x3c0_32, f0x3c4_32 */

struct s_140ec2150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[1004];
    uint64_t f0x5fc_64;
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec2150_32) == 1544, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec2150 class_141ea7320__vf213 (1052 bytes)
// likely: that there is no result (heuristic)
void class_141ea7320__vf213(struct class_141ea7320 *this)
{
    struct s_140ec2150_32 *v1, *v30, *v38;
    uint64_t v2, v3;
    float v4, v5, v6, v7, v8, v10, v11, v13, v14, v16, v17, v18, v19, v20, v21, v23, v25, v26, v29, v32,
        v34, v35, v39, v40, v41, v42, v43;
    uint128_t v9, v12, v15, v22, v24, v31, v33;
    struct s_14098acf0_0 *v27, *v36, *v44;
    uint32_t v28, v37, v45;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec2150_32 *)this->f0x288_64;
    v2 = *(uint64_u *)&g_1422b4bb0;
    v3 = v1->f0x5fc_64;
    local_a0 = *(uint32_u *)&g_1422b4bb8;
    *(uint64_u *)local_a8 = v2;
    sub_1403747c0((void *)v1 + 1504, local_b8, local_a8);
    v4 = *(float_u *)&local_b8[4];
    v5 = *(float_u *)local_b8;
    v6 = v1->f0x604_f32;
    *(uint64_u *)local_a8 = v3;
    v7 = as_f32(local_b0);
    v8 = *(float_u *)local_a8;
    v9 = ((uint128_t)(uint32_t)(v3 >> 32) << 96) | (((uint128_t)(uint32_t)(v3 >> 32) << 64) | (((uint64_t)(uint32_t)(v3 >> 32) << 32) | (uint32_t)(v3 >> 32)));
    v10 = (as_f32((uint32_t)(v3 >> 32)) * v4 + v8 * v5 + v7 * v6) / (v4 * v4 + v5 * v5 + v7 * v7);
    v11 = v10 * v5;
    v12 = insert128(v9, as_u32(v11), 0, 32);
    v13 = v10 * v4;
    v14 = v10 * v7;
    v15 = insert128(v9, as_u32(v14), 0, 32);
    v16 = v13 * v13 + v11 * v11 + v14 * v14;
    if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
        if (!(1e-8f > v16)) {
            v17 = 1.0f / f32_sqrt(v16);
            v18 = v17 * v13;
            v19 = v17 * v14;
            v20 = v17 * v11;
        } else {
            v18 = 0.0f;
            v19 = 0.0f;
            v20 = 0.0f;
        }
    } else {
        v18 = v13;
        v19 = as_f32((uint32_t)v15);
        v20 = as_f32((uint32_t)v12);
    }
    if (0.0f > v18 * v4 + v20 * v5 + v19 * v7) {
        v21 = this->f0x3c4_f32;
        v22 = v12 ^ 0x80000000;
        v23 = as_f32((uint32_t)v22) * v21;
        v24 = insert128(v9, as_u32(v13), 0, 32) ^ 0x80000000;
        v25 = as_f32((uint32_t)v24) * v21;
        v26 = as_f32((uint32_t)(v15 ^ 0x80000000)) * v21;
        if (!(0.0001f > as_f32(as_u32(v23) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v25) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v26) & 0x7fffffff))) {
            v27 = (struct s_14098acf0_0 *)v1->f0x208_64;
            if (v27 != NULL) {
                v28 = *(uint32_u *)&g_1423e7988;
                *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
                local_b0 = as_u32(v26);
                *(uint64_u *)local_b8 = v_shuffle32x4(insert128(v22, as_u32(v23), 0, 32), insert128(v24, as_u32(v25), 0, 32), 0, 4, 1, 5);
                shadow_0 = 0;
                local_a0 = v28;
                sub_14098acf0(v27, local_b8, local_a8, 0, 2) /* likely */;
            }
        }
    }
    v29 = this->f0x3c0_f32;
    v30 = (struct s_140ec2150_32 *)this->f0x288_64;
    v31 = (uint128_t)as_u32(v8 - v11) ^ 0x80000000;
    v32 = as_f32((uint32_t)v31) * v29;
    v33 = insert128(v9, as_u32(as_f32((uint32_t)(v3 >> 32)) - v13), 0, 32) ^ 0x80000000;
    v34 = as_f32((uint32_t)v33) * v29;
    v35 = as_f32(as_u32(v6 - v14) ^ 0x80000000) * v29;
    if (!(0.0001f > as_f32(as_u32(v32) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v34) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v35) & 0x7fffffff))) {
        v36 = (struct s_14098acf0_0 *)v30->f0x208_64;
        if (v36 != NULL) {
            v37 = *(uint32_u *)&g_1423e7988;
            *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
            local_b0 = as_u32(v35);
            *(uint64_u *)local_b8 = v_shuffle32x4(insert128(v31, as_u32(v32), 0, 32), insert128(v33, as_u32(v34), 0, 32), 0, 4, 1, 5);
            shadow_0 = 0;
            local_a0 = v37;
            sub_14098acf0(v36, local_b8, local_a8, 0, 2) /* likely */;
        }
    }
    v38 = (struct s_140ec2150_32 *)this->f0x288_64;
    *(uint64_u *)local_b8 = 0x3f800000;
    local_b0 = 0;
    sub_1403747c0((void *)v38 + 1504, local_a8, local_b8);
    v39 = this->f0x35c_f32;
    v40 = this->f0x36c_f32;
    v41 = v40 * *(float_u *)local_a8 * v39;
    v42 = v40 * *(float_u *)&local_a8[4] * v39;
    v43 = v40 * as_f32(local_a0) * v39;
    if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v41) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v42) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v43) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_140ef78a0(this->f0x288_64); return;
            }
        }
    }
    v44 = (struct s_14098acf0_0 *)v38->f0x208_64;
    if (v44 == NULL) {
        sub_140ef78a0(this->f0x288_64); return;
    }
    v45 = *(uint32_u *)&g_1423e7988;
    *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
    local_b0 = as_u32(v43);
    *(float_u *)local_b8 = v41;
    *(float_u *)&local_b8[4] = v42;
    shadow_0 = 0;
    local_a0 = v45;
    sub_14098acf0(v44, local_b8, local_a8, 0, 0) /* likely */;
    sub_140ef78a0(this->f0x288_64); return;
}
