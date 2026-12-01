/* sub_14078c700 @ 0x14078c700
 * 1162 bytes, 26 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078c960 sub_140785140
 *   0x14078ca07 sub_1407dacf0
 *   0x14078ca27 sub_140324820
 *   0x14078ca44 sub_14078c640
 *   0x14078ca63 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14078c700(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14078c700_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64; /* struct s_1407d0620_0 * */
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[4];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c700_0) == 64, "");

struct s_14078c700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint64_t f0x3a0_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078c700_32) == 936, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d0620_0; /* likely: accessed elsewhere (types.h) */

// 0x14078c700 sub_14078c700 (1162 bytes)
// likely: the result (heuristic)
int32_t sub_14078c700(struct s_14078c700_0 *a1)
{
    uint64_t v1, v18, v19, v26, v27, v38;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v20, v21, v22, v23, v24, v25,
        v36;
    uint32_t v13;
    int32_t v17, v28, v35;
    struct s_14078c700_32 *v29;
    struct s_1407dacf0_0 *v30;
    uint128_t v31, v32, v33, v34;
    struct s_1407d0620_0 *v37;
    uint64_t local_208;
    uint64_t local_200;
    uint8_t local_1f8[8];
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint128_t local_178;
    uint128_t local_168;
    uint64_t local_158;
    uint64_t local_150;
    uint32_t local_148;
    uint32_t local_144;

    v1 = a1->f0x8_64;
    v2 = a1->f0x10_f32;
    v3 = a1->f0x28_f32 - v2;
    v4 = a1->f0x24_f32;
    *(uint64_u *)local_1f8 = v1;
    v5 = v4 - as_f32((uint32_t)(v1 >> 32));
    v6 = *(float_u *)local_1f8;
    v7 = a1->f0x20_f32 - v6;
    v8 = v7 * v7 + v5 * v5 + v3 * v3;
    if (f32_unordered(v8, 1.0f) || f32_lessgreater(v8, 1.0f)) {
        if (!(1e-8f > v8)) {
            v9 = 1.0f / f32_sqrt(v8);
            v10 = v9 * v5;
            v11 = v7 * v9;
            v12 = v9 * v3;
        } else {
            v10 = 0.0f;
            v11 = 0.0f;
            v12 = 0.0f;
        }
    } else {
        *(float_u *)local_1f8 = v7;
        *(float_u *)&local_1f8[4] = v5;
        v10 = v5;
        v11 = *(float_u *)local_1f8;
        v12 = v3;
    }
    v13 = 0;
    v14 = v6;
    v15 = as_f32((uint32_t)(v1 >> 32));
    v16 = v2;
    for (;;) {
        v17 = v13 + 1;
        *(uint64_u *)local_1f8 = a1->f0x14_64;
        local_1f0 = a1->f0x1c_32;
        *(uint64_u *)local_1e8 = a1->f0x20_64;
        local_1e0 = a1->f0x28_32;
        local_1b8 = as_u32(v14);
        local_1b4 = as_u32(v15);
        local_1b0 = as_u32(v16);
        v18 = a1->f0x38_64;
        local_208 = 0;
        local_200 = 0;
        if (v18 != 0) {
            v19 = 0;
        } else {
            v20 = f32_min_x86(v14, *(float_u *)local_1e8);
            v21 = f32_min_x86(v15, *(float_u *)&local_1e8[4]);
            v22 = f32_min_x86(v16, as_f32(local_1e0));
            v23 = f32_max_x86(v16, as_f32(local_1e0));
            v24 = f32_max_x86(v15, *(float_u *)&local_1e8[4]);
            v25 = f32_max_x86(v14, *(float_u *)local_1e8);
            local_1d8 = as_u32((v25 - v20) * 0.5f);
            local_1d4 = as_u32((v24 - v21) * 0.5f);
            local_1d0 = as_u32((v23 - v22) * 0.5f);
            local_1cc = as_u32((v25 + v20) * 0.5f);
            local_1c8 = as_u32((v24 + v21) * 0.5f);
            local_1c4 = as_u32((v23 + v22) * 0.5f);
            sub_140785140(&local_1cc, &local_1d8, &local_208);
            v18 = (uint64_t)&local_208;
            v19 = local_208;
        }
        v26 = v18 + 8;
        if (*(int32_u *)v26 >= 1) {
            v27 = 0;
            v28 = 0;
            do {
                v29 = *(ptr_u *)(v27 + *(uint64_u *)v18);
                local_1a8 = 0;
                local_198 = 0;
                *(uint64_u *)local_188 = 0;
                *(uint32_u *)&local_188[8] = 0x3f800000;
                *(uint32_u *)&local_188[12] = 0xffffffff;
                local_178 = 0;
                local_168 = 0;
                local_158 = 0;
                local_150 = 0;
                local_148 = 0xffffffff;
                local_144 = 0;
                if (v29 == NULL) goto continue_b14;
                v30 = (struct s_1407dacf0_0 *)v29->f0x3a0_64;
                if (v30 == NULL) goto continue_b14;
                if ((uint32_t)sub_1407dacf0(v30, v29->f0x398_64, &local_1a8, local_1e8, &local_1b8, local_1f8, 0, 0) != 0) goto continue_b14;
                v31 = local_198;
                v32 = *(uint128_u *)local_188;
                local_200 = 0;
                if (v19 != 0) {
                    sub_140324820(v19) /* likely */;
                    local_208 = 0;
                }
                v33 = v_shuffle32x4(v31, v31, 3, 3, 7, 7);
                v34 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
                if (0.0001f > as_f32((uint32_t)v32) * v10 + as_f32((uint32_t)v33) * v11 + as_f32((uint32_t)v34) * v12) goto continue_14078caac;
                return 0;
            continue_b14:
                v35 = v28 + 1;
                v27 = v27 + 8;
                v28 = v35;
            } while (v28 < *(int32_u *)v26);
        }
        if (v19 == 0) break;
        sub_140324820(v19) /* likely */;
        break;
    continue_14078caac:
        v36 = as_f32(as_u32(as_f32((uint32_t)v32) * a1->f0x18_f32) & 0x7fffffff) + as_f32((uint32_t)(insert128(v33, as_u32(as_f32((uint32_t)v33) * a1->f0x14_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32((uint32_t)(insert128(v34, as_u32(as_f32((uint32_t)v34) * a1->f0x1c_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v17 >= 5) break;
        v13 = v17;
        v14 = v11 * v36 * 1.1f + as_f32((uint32_t)v31);
        v15 = v10 * v36 * 1.1f + as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 5, 5));
        v16 = v12 * v36 * 1.1f + as_f32((uint32_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6));
    }
    v37 = (struct s_1407d0620_0 *)a1->f0x30_64;
    if (v37 == NULL) {
        return 0;
    }
    v38 = sub_14078c640(v37, a1->f0x0_64 + 232) /* likely */;
    return v38;
}
