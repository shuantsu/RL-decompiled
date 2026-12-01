/* sub_140f6ed20 @ 0x140f6ed20
 * 818 bytes, 16 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6ed83 sinf (import)
 *   0x140f6edbd cosf (import)
 *   0x140f6edef sub_1403747c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4bc0 g_1422b4bc0 read 8
 *   0x1422b4bc8 g_1422b4bc8 read 4
 * interface:
 *   signature: f32@xmm0 sub_140f6ed20(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read r8, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6ed20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f6ed20_32 * */
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ed20_1) == 40, "");

struct s_140f6ed20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[24];
    union { uint32_t f0x180_32; float f0x180_f32; };
    uint8_t _pad_0x184[36];
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint8_t _pad_0x1b4[16];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ed20_0) == 456, "");

struct s_140f6ed20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6ed20_32) == 156, "");

// 0x140f6ed20 sub_140f6ed20 (818 bytes)
// likely: the result (heuristic)
float sub_140f6ed20(struct s_140f6ed20_0 *a1, struct s_140f6ed20_1 *a2, float a3, float a4)
{
    uint64_t v1;
    float v2, v5, v6, v9, v10, v11, v13, v15, v16, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37;
    uint128_t v3, v4, v7;
    uint32_t v8, v14, v21, v25, v38;
    struct s_140f6ed20_32 *v12;
    bool v24;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = as_u32(a4);
    v1 = a2->f0x8_64;
    v2 = a2->f0x20_f32;
    v3 = (uint128_t)as_u32(v2 * 0.5f);
    v4 = sinf(v3) /* likely */;
    local_a8 = v1;
    v5 = as_f32((uint32_t)v4) * as_f32((uint32_t)v1);
    v6 = as_f32((uint32_t)v4) * as_f32((uint32_t)(v1 >> 32));
    local_90 = as_u32(as_f32((uint32_t)v4) * a2->f0x10_f32);
    local_98 = as_u32(v5);
    local_94 = as_u32(v6);
    v7 = cosf(v3, insert128(v4, as_u32(v5), 0, 32), ((uint128_t)(uint32_t)(v1 >> 32) << 96) | (((uint128_t)(uint32_t)(v1 >> 32) << 64) | (((uint64_t)(uint32_t)(v1 >> 32) << 32) | (uint32_t)(v1 >> 32))), insert128(v4, as_u32(v6), 0, 32)) /* likely */;
    v8 = *(uint32_u *)&g_1422b4bc8;
    local_8c = v7;
    local_a8 = *(uint64_u *)&g_1422b4bc0;
    local_a0 = v8;
    sub_1403747c0(&local_98, &local_b8, &local_a8);
    v9 = a1->f0x1c4_f32;
    v10 = v9 * as_f32(local_b4) + a1->f0x1ac_f32;
    v11 = v9 * as_f32(local_b0) + a1->f0x1b0_f32;
    a2->f0x14_f32 = v9 * as_f32(local_b8) + a1->f0x1a8_f32;
    a2->f0x18_f32 = v10;
    a2->f0x1c_f32 = v11;
    v12 = (struct s_140f6ed20_32 *)a2->f0x0_64;
    v13 = a2->f0x14_f32;
    v14 = a2->f0x24_32;
    v15 = v12->f0x90_f32;
    v16 = v12->f0x94_f32;
    v17 = v13 - v15;
    v18 = v10 - v16;
    if (((uint8_t)v14 & 1) != 0) {
        v19 = a4;
        v20 = 1.0f;
        v21 = as_u32(v11);
        a2->f0x20_f32 = a3 * v19 * v20 + v2;
        return as_f32(v21);
    }
    v22 = a1->f0x164_f32;
    v23 = v22 * v22;
    v24 = v23 >= v18 * v18 + v17 * v17 + 0.0f;
    if (v24) {
        v25 = v24;
        v19 = a4;
        v21 = as_u32(v23);
    } else {
        v26 = v16 - a1->f0x1ac_f32;
        v27 = v12->f0x98_f32 - a1->f0x1b0_f32;
        v28 = a1->f0x1a8_f32;
        v29 = v15 - v28;
        v30 = v26 * v26 + v29 * v29 + v27 * v27;
        if (f32_unordered(v30, 1.0f) || f32_lessgreater(v30, 1.0f)) {
            if (!(1e-8f > v30)) {
                v31 = 1.0f / f32_sqrt(v30);
                v29 = v31 * v29;
                v26 = v31 * v26;
                v27 = v31 * v27;
            } else {
                v29 = 0.0f;
                v26 = 0.0f;
                v27 = 0.0f;
            }
        }
        v32 = v10 - a1->f0x1ac_f32;
        v33 = v13 - v28;
        v34 = a2->f0x1c_f32 - a1->f0x1b0_f32;
        v35 = v33 * v33;
        v36 = v32 * v32 + v35 + v34 * v34;
        if (f32_unordered(v36, 1.0f) || f32_lessgreater(v36, 1.0f)) {
            if (!(1e-8f > v36)) {
                v37 = 1.0f / f32_sqrt(v36);
                v32 = v37 * v32;
                v33 = v37 * v33;
                v34 = v37 * v34;
                v21 = as_u32(v32);
            } else {
                v33 = 0.0f;
                v32 = 0.0f;
                v34 = 0.0f;
                v21 = as_u32(v35);
            }
        } else {
            v21 = as_u32(v35);
        }
        v25 = v29 * v33 + v26 * v32 + v27 * v34 >= 0.996f;
        v19 = as_f32(shadow_3);
    }
    v38 = (v14 & 0xfffffffe) | v25;
    a2->f0x24_32 = v38;
    if (((uint8_t)v38 & 1) != 0) {
        v20 = 1.0f;
    } else {
        v20 = a1->f0x180_f32;
    }
    a2->f0x20_f32 = a3 * v19 * v20 + v2;
    return as_f32(v21);
}
