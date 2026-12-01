/* sub_14077e880 @ 0x14077e880
 * 1174 bytes, 25 blocks, 254 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077e8f7 sub_1405aa480
 *   0x14077eaea sub_140785140
 *   0x14077eb97 sub_1407dacf0
 *   0x14077ebb7 sub_140324820
 *   0x14077ec30 sub_140324820
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_14077e880(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14077e880_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[12];
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint8_t _pad_0x2c[12];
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
_Static_assert(sizeof(struct s_14077e880_0) == 64, "");

struct s_14077e880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64;
    uint64_t f0x3a0_64; /* struct s_1407dacf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077e880_32) == 936, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

// 0x14077e880 sub_14077e880 (1174 bytes)
// likely: the result (heuristic)
int32_t sub_14077e880(struct s_14077e880_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v19, v20, v21, v22, v23, v24, v35,
        v36, v37, v38;
    uint32_t v12;
    int32_t v16, v27, v34;
    uint64_t v17, v18, v25, v26;
    struct s_14077e880_32 *v28;
    struct s_1407dacf0_0 *v29;
    uint128_t v30, v31, v32, v33;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint32_t local_204;
    uint32_t local_200;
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

    sub_1405aa480(a1->f0x0_64 + 152, &local_208);
    v1 = as_f32(local_200);
    v2 = a1->f0x28_f32 - v1;
    v3 = as_f32(local_204);
    v4 = a1->f0x24_f32 - v3;
    v5 = as_f32(local_208);
    v6 = a1->f0x20_f32 - v5;
    v7 = v6 * v6 + v4 * v4 + v2 * v2;
    if (f32_unordered(v7, 1.0f) || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v8 = 1.0f / f32_sqrt(v7);
            v9 = v8 * v4;
            v10 = v6 * v8;
            v11 = v8 * v2;
        } else {
            v9 = 0.0f;
            v10 = 0.0f;
            v11 = 0.0f;
        }
    } else {
        *(float_u *)local_1e8 = v6;
        *(float_u *)&local_1e8[4] = v4;
        v9 = v4;
        v10 = *(float_u *)local_1e8;
        v11 = v2;
    }
    v12 = 0;
    v13 = v5;
    v14 = v3;
    v15 = v1;
    for (;;) {
        v16 = v12 + 1;
        *(uint64_u *)local_1e8 = a1->f0x14_64;
        local_1e0 = a1->f0x1c_32;
        *(uint64_u *)local_1f8 = a1->f0x20_64;
        local_1f0 = a1->f0x28_32;
        local_1b8 = as_u32(v13);
        local_1b4 = as_u32(v14);
        local_1b0 = as_u32(v15);
        v17 = a1->f0x38_64;
        local_218 = 0;
        local_210 = 0;
        if (v17 != 0) {
            v18 = 0;
        } else {
            v19 = f32_min_x86(v13, *(float_u *)local_1f8);
            v20 = f32_min_x86(v14, *(float_u *)&local_1f8[4]);
            v21 = f32_min_x86(v15, as_f32(local_1f0));
            v22 = f32_max_x86(v15, as_f32(local_1f0));
            v23 = f32_max_x86(v14, *(float_u *)&local_1f8[4]);
            v24 = f32_max_x86(v13, *(float_u *)local_1f8);
            local_1d8 = as_u32((v24 - v19) * 0.5f);
            local_1d4 = as_u32((v23 - v20) * 0.5f);
            local_1d0 = as_u32((v22 - v21) * 0.5f);
            local_1cc = as_u32((v24 + v19) * 0.5f);
            local_1c8 = as_u32((v23 + v20) * 0.5f);
            local_1c4 = as_u32((v22 + v21) * 0.5f);
            sub_140785140(&local_1cc, &local_1d8, &local_218);
            v17 = (uint64_t)&local_218;
            v18 = local_218;
        }
        v25 = v17 + 8;
        if (*(int32_u *)v25 >= 1) {
            v26 = 0;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + *(uint64_u *)v17);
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
                if (v28 == NULL) goto continue_b14;
                v29 = (struct s_1407dacf0_0 *)v28->f0x3a0_64;
                if (v29 == NULL) goto continue_b14;
                if ((uint32_t)sub_1407dacf0(v29, v28->f0x398_64, &local_1a8, local_1f8, &local_1b8, local_1e8, 0, 0) != 0) goto continue_b14;
                v30 = local_198;
                v31 = *(uint128_u *)local_188;
                local_210 = 0;
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                    local_218 = 0;
                }
                v32 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
                v33 = v_shuffle32x4(v31, v31, 1, 1, 5, 5);
                if (0.0001f > as_f32((uint32_t)v31) * v9 + as_f32((uint32_t)v32) * v10 + as_f32((uint32_t)v33) * v11) goto continue_14077ec79;
                return 0;
            continue_b14:
                v34 = v27 + 1;
                v26 = v26 + 8;
                v27 = v34;
            } while (v27 < *(int32_u *)v25);
        }
        if (v18 == 0) {
            return 1;
        }
        sub_140324820(v18) /* likely */;
        return 1;
    continue_14077ec79:
        v35 = as_f32(as_u32(as_f32((uint32_t)v31) * a1->f0x18_f32) & 0x7fffffff) + as_f32((uint32_t)(insert128(v32, as_u32(as_f32((uint32_t)v32) * a1->f0x14_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) + as_f32((uint32_t)(insert128(v33, as_u32(as_f32((uint32_t)v33) * a1->f0x1c_f32), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v36 = v10 * v35 * 1.1f + as_f32((uint32_t)v30);
        local_208 = as_u32(v36);
        v37 = v9 * v35 * 1.1f + as_f32((uint32_t)v_shuffle32x4(v30, v30, 1, 1, 5, 5));
        local_204 = as_u32(v37);
        v38 = v11 * v35 * 1.1f + as_f32((uint32_t)v_shuffle32x4(v30, v30, 2, 2, 6, 6));
        local_200 = as_u32(v38);
        if (v16 >= 5) {
            return 1;
        }
        v12 = v16;
        v13 = v36;
        v14 = v37;
        v15 = v38;
    }
}
