/* sub_140f34ec0 @ 0x140f34ec0
 * 1011 bytes, 16 blocks, 226 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f34f38 sub_1402d7bd0
 *   0x140f34f5f sub_140324c10
 *   0x140f34fe0 rand (import)
 *   0x140f34ffb rand (import)
 *   0x140f35016 rand (import)
 *   0x140f35101 sinf (import)
 *   0x140f3513b cosf (import)
 *   0x140f3516d sub_1403747c0
 *   0x140f3523c atan2f (import)
 *   0x140f3525a sub_140f6ed20
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x1422b4bc0 g_1422b4bc0 read 8
 *   0x1422b4bc8 g_1422b4bc8 read 4
 * interface:
 *   signature: i32@rax sub_140f34ec0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f34ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[356];
    union { uint32_t f0x164_32; float f0x164_f32; };
    uint8_t _pad_0x168[33];
    uint8_t f0x189_8;
    uint8_t _pad_0x18a[14];
    uint64_t f0x198_64; /* pointer */
    uint32_t f0x1a0_32;
    uint32_t f0x1a4_32;
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    union { uint32_t f0x1ac_32; float f0x1ac_f32; };
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    uint64_t f0x1b4_64;
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[4];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ec0_0) == 456, "");

struct s_140f34ec0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ec0_2) == 12, "");

struct s_140f34ec0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f34ec0_32) == 12, "");

// 0x140f34ec0 sub_140f34ec0 (1011 bytes)
// likely: the result (heuristic)
int32_t sub_140f34ec0(struct s_140f34ec0_0 *a1, uint64_t a2, struct s_140f34ec0_2 *a3)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7, v16, v28;
    void *v8, *v9, *v27, *v29;
    uint8_t v10;
    uint128_t v11, v32, v35;
    float v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v33, v34, v38,
        v39, v40, v41, v42;
    uint32_t v36;
    struct s_140f34ec0_32 *v37;
    uint64_t local_d8;
    uint32_t local_d0;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;

    v1 = a1->f0x1a0_32;
    v2 = a1->f0x1a4_32;
    v3 = v1 + 1;
    a1->f0x1a0_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 40);
        a1->f0x1a4_32 = v4;
        v5 = a1->f0x198_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x198_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 3, 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 40;
    v7 = a1->f0x198_64 + v6;
    *(uint128_u *)v7 = 0;
    *(uint128_u *)(v7 + 16) = 0;
    *(uint64_u *)(v7 + 32) = 0;
    v8 = (void *)(a1->f0x198_64 + v6);
    *(uint64_u *)v8 = a2;
    v9 = v8 + 36;
    *(uint32_u *)v9 = (0.0f >= a1->f0x164_f32) | (*(uint32_u *)v9 & 0xfffffffe);
    v10 = a1->f0x189_8;
    if (v10 == 0 || v10 != 1) {
        *(uint64_u *)(v8 + 8) = a1->f0x1b4_64;
        *(uint32_u *)(v8 + 16) = a1->f0x1bc_32;
    } else {
        v11 = 0;
        do {
            v12 = (float)(int32_t)rand(v11) /* likely */ / 32767.0f;
            v13 = v12 + v12 - 1.0f;
            v14 = (float)(int32_t)rand() /* likely */ / 32767.0f;
            v15 = v14 + v14 - 1.0f;
            v16 = rand() /* likely */;
            v17 = v13 * v13;
            v18 = (float)(int32_t)v16 / 32767.0f;
            v19 = v18 + v18 - 1.0f;
            v20 = v15 * v15 + v17 + v19 * v19;
            v11 = (uint128_t)as_u32(v17);
        } while (v20 > 1.0f);
        v21 = 1.0f / f32_sqrt(v20);
        *(float_u *)(v8 + 8) = v13 * v21;
        *(float_u *)(v8 + 12) = v15 * v21;
        *(float_u *)(v8 + 16) = v19 * v21;
    }
    v22 = a1->f0x1a8_f32;
    v23 = a1->f0x1ac_f32;
    v24 = a3->f0x8_f32;
    v25 = a1->f0x1b0_f32;
    v26 = *(float_u *)(v8 + 16);
    v27 = v8 + 8;
    v28 = *(uint64_u *)v27;
    v29 = v8 + 12;
    v30 = (v24 - v25) * v26;
    v31 = (a3->f0x0_f32 - v22) * *(float_u *)v27 + (a3->f0x4_f32 - v23) * *(float_u *)v29 + v30;
    v32 = sinf(0.0, v30) /* likely */;
    v33 = as_f32((uint32_t)v32) * as_f32((uint32_t)v28);
    v34 = as_f32((uint32_t)v32) * as_f32((uint32_t)(v28 >> 32));
    local_b0 = as_u32(as_f32((uint32_t)v32) * v26);
    local_b8 = as_u32(v33);
    local_b4 = as_u32(v34);
    v35 = cosf(0.0, insert128(v32, as_u32(v33), 0, 32), ((uint128_t)(uint32_t)(v28 >> 32) << 96) | (((uint128_t)(uint32_t)(v28 >> 32) << 64) | (((uint64_t)(uint32_t)(v28 >> 32) << 32) | (uint32_t)(v28 >> 32))), insert128(v32, as_u32(v34), 0, 32), v28) /* likely */;
    v36 = *(uint32_u *)&g_1422b4bc8;
    local_ac = v35;
    local_d8 = *(uint64_u *)&g_1422b4bc0;
    local_d0 = v36;
    v37 = (struct s_140f34ec0_32 *)sub_1403747c0(&local_b8, local_c8, &local_d8);
    v38 = a1->f0x1c4_f32;
    v39 = a3->f0x0_f32 - v31 * *(float_u *)v27 - (v38 * v37->f0x0_f32 + v22);
    v40 = a3->f0x4_f32 - v31 * *(float_u *)v29 - (v38 * v37->f0x4_f32 + v23);
    v41 = v24 - v31 * v26 - (v38 * v37->f0x8_f32 + v25);
    v42 = v40 * v40 + v39 * v39 + v41 * v41;
    *(float_u *)(v8 + 32) = as_f32((uint32_t)atan2f(&local_b8, local_c8, &local_d8) /* likely */) - 1.5707964f;
    sub_140f6ed20(a1, v8, 0.0, 0.0);
    return v1;
}
