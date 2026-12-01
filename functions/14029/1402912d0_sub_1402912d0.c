/* sub_1402912d0 @ 0x1402912d0
 * 361 bytes, 6 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140291388 sqrtf (import)
 *   0x1402913bc sub_14028ece0
 *   0x1402913ee sub_140291440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402912d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ece0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402912d0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402912d0_1) == 16, "");

struct s_14028ece0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402912d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402912d0_32) == 12, "");

// 0x1402912d0 sub_1402912d0 (361 bytes)
// likely: the result (heuristic)
struct s_1402912d0_1 *sub_1402912d0(struct s_14028ece0_0 *a1, struct s_1402912d0_1 *a2, void *a3)
{
    uint128_t v1, v3, v6, v7, v9;
    float v2, v4, v5, v8, v10, v11, v12, v14, v15;
    struct s_1402912d0_32 *v13;
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = *(uint128_u *)a3;
    v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5));
    v3 = v_shuffle32x4(v1, v1, 2, 2, 6, 6);
    *(uint128_u *)local_58 = v1;
    if (1.4210855e-14f > as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + v2 * v2 + as_f32((uint32_t)v3) * as_f32((uint32_t)v3)) {
        *(uint64_u *)local_58 = 0xbf800000bf800000;
        *(uint64_u *)&local_58[8] = 0xbf800000;
        v2 = -1.0f;
        v1 = u128(0xbf800000, 0xbf800000bf800000);
        v3 = u128(0xbf800000bf800000, 0xbf800000bf800000);
    }
    v4 = as_f32((uint32_t)v3) * as_f32((uint32_t)v3);
    v5 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1) + v2 * v2 + v4;
    v6 = insert128(v1, as_u32(v5), 0, 32);
    if (0.0f > v5) {
        v7 = sqrtf(v6, insert128(v3, as_u32(v4), 0, 32)) /* likely */;
    } else {
        v7 = (uint128_t)as_u32(f32_sqrt(v5));
    }
    v8 = 1.0f / as_f32((uint32_t)v7);
    *(float_u *)local_58 = as_f32((uint32_t)v1) * v8;
    *(float_u *)&local_58[4] = v2 * v8;
    *(float_u *)&local_58[8] = as_f32((uint32_t)v3) * v8;
    sub_14028ece0(a1, /*out xmm0*/ &v9);
    v10 = *(float_u *)local_58 * as_f32((uint32_t)v9);
    v11 = *(float_u *)&local_58[4] * as_f32((uint32_t)v9);
    v12 = *(float_u *)&local_58[8] * as_f32((uint32_t)v9);
    v13 = (struct s_1402912d0_32 *)sub_140291440(a1, local_48, local_58);
    a2->f0xc_32 = 0;
    v14 = v11 + v13->f0x4_f32;
    v15 = v12 + v13->f0x8_f32;
    a2->f0x0_f32 = v10 + v13->f0x0_f32;
    a2->f0x4_f32 = v14;
    a2->f0x8_f32 = v15;
    return a2;
}
