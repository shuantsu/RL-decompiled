/* class_141ea8e10::vf214 @ 0x140ec0cf0
 * name: class_141ea8e10::vf214 (vtable); C name class_141ea8e10__vf214
 * 965 bytes, 23 blocks, 220 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec0d70 sub_1403747c0
 *   0x140ec0f2b sub_14098acf0
 *   0x140ec0fd6 sub_14098acf0
 *   0x140ec105e sub_14098acf0
 * tail calls:
 *   sub_140ef78a0
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1422b4bd0 g_1422b4bd0 read 8
 *   0x1422b4bd8 g_1422b4bd8 read 4
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ea8e10 (slot 214, overrides class_141ea8758::vf214) [likely]
 * vtable slots:
 *   slot 214 of 0x141ea8e10 vtable_141ea8e10 [code]
 * interface:
 *   signature: void class_141ea8e10__vf214(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea8758::vf213 at 0x140ec2829, through class_141ea8758::vf214
 */
struct class_141ea8e10; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x350_32, f0x350_64, f0x354_32, f0x358_32, f0x360_32 */

struct s_140ec0cf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
    uint8_t _pad_0x210[1004];
    uint64_t f0x5fc_64;
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec0cf0_32) == 1544, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ec0cf0 class_141ea8e10__vf214 (965 bytes)
// likely: that there is no result (heuristic)
void class_141ea8e10__vf214(struct class_141ea8e10 *this)
{
    struct s_140ec0cf0_32 *v1, *v24, *v32;
    uint64_t v2, v3, v35;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v23, v26, v28, v29;
    uint128_t v18, v19, v25, v27;
    uint32_t v20, v22, v31, v34, v36;
    struct s_14098acf0_0 *v21, *v30, *v33;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140ec0cf0_32 *)this->f0x288_64;
    v2 = *(uint64_u *)&g_1422b4bd0;
    v3 = v1->f0x5fc_64;
    local_a0 = *(uint32_u *)&g_1422b4bd8;
    *(uint64_u *)local_a8 = v2;
    sub_1403747c0((void *)v1 + 1504, local_b8, local_a8);
    v4 = *(float_u *)local_b8;
    v5 = *(float_u *)&local_b8[4];
    v6 = as_f32(local_b0);
    v7 = v1->f0x604_f32;
    *(uint64_u *)local_a8 = v3;
    v8 = *(float_u *)&local_a8[4];
    v9 = (v4 * as_f32((uint32_t)v3) + v5 * v8 + v6 * v7) / (v5 * v5 + v4 * v4 + v6 * v6);
    v10 = v9 * v4;
    v11 = v9 * v5;
    v12 = v9 * v6;
    v13 = v11 * v11 + v10 * v10 + v12 * v12;
    if (f32_unordered(v13, 1.0f) || f32_lessgreater(v13, 1.0f)) {
        if (!(1e-8f > v13)) {
            v14 = 1.0f / f32_sqrt(v13);
            v15 = v14 * v11;
            v16 = v14 * v12;
            v17 = v14 * v10;
        } else {
            v15 = 0.0f;
            v16 = 0.0f;
            v17 = 0.0f;
        }
    } else {
        v15 = v11;
        v16 = v12;
        v17 = v10;
    }
    if (0.0f > v15 * v5 + v4 * v17 + v16 * v6) {
        v18 = (uint128_t)as_u32(v10) ^ 0x80000000;
        v19 = (uint128_t)as_u32(v11) ^ 0x80000000;
        v20 = (uint128_t)as_u32(v12) ^ 0x80000000;
        if (!(0.0001f > as_f32((uint32_t)v18 & 0x7fffffff)) || !(0.0001f > as_f32((uint32_t)v19 & 0x7fffffff)) || !(0.0001f > as_f32(v20 & 0x7fffffff))) {
            v21 = (struct s_14098acf0_0 *)v1->f0x208_64;
            if (v21 != NULL) {
                v22 = *(uint32_u *)&g_1423e7988;
                *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
                local_b0 = v20;
                *(uint64_u *)local_b8 = v_shuffle32x4(v18, v19, 0, 4, 1, 5);
                shadow_0 = 0;
                local_a0 = v22;
                sub_14098acf0(v21, local_b8, local_a8, 0, 2) /* likely */;
            }
        }
    }
    v23 = this->f0x360_f32;
    v24 = (struct s_140ec0cf0_32 *)this->f0x288_64;
    v25 = insert128((uint128_t)v3, as_u32(as_f32((uint32_t)v3) - v10), 0, 32) ^ 0x80000000;
    v26 = as_f32((uint32_t)v25) * v23;
    v27 = (uint128_t)as_u32(v8 - v11) ^ 0x80000000;
    v28 = as_f32((uint32_t)v27) * v23;
    v29 = as_f32(as_u32(v7 - v12) ^ 0x80000000) * v23;
    if (!(0.0001f > as_f32(as_u32(v26) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v28) & 0x7fffffff)) || !(0.0001f > as_f32(as_u32(v29) & 0x7fffffff))) {
        v30 = (struct s_14098acf0_0 *)v24->f0x208_64;
        if (v30 != NULL) {
            v31 = *(uint32_u *)&g_1423e7988;
            *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
            local_b0 = as_u32(v29);
            *(uint64_u *)local_b8 = v_shuffle32x4(insert128(v25, as_u32(v26), 0, 32), insert128(v27, as_u32(v28), 0, 32), 0, 4, 1, 5);
            shadow_0 = 0;
            local_a0 = v31;
            sub_14098acf0(v30, local_b8, local_a8, 0, 2) /* likely */;
        }
    }
    v32 = (struct s_140ec0cf0_32 *)this->f0x288_64;
    if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x350_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x354_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            if (0.0001f > as_f32((uint32_t)((uint128_t)this->f0x358_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                sub_140ef78a0(this->f0x288_64); return;
            }
        }
    }
    v33 = (struct s_14098acf0_0 *)v32->f0x208_64;
    if (v33 == NULL) {
        sub_140ef78a0(this->f0x288_64); return;
    }
    v34 = *(uint32_u *)&g_1423e7988;
    *(uint64_u *)local_a8 = *(uint64_u *)&g_1423e7980;
    v35 = this->f0x350_64;
    local_a0 = v34;
    v36 = this->f0x358_32;
    *(uint64_u *)local_b8 = v35;
    shadow_0 = 0;
    local_b0 = v36;
    sub_14098acf0(v33, local_b8, local_a8, 0, 1) /* likely */;
    sub_140ef78a0(this->f0x288_64); return;
}
