/* sub_140abdb50 @ 0x140abdb50
 * 1079 bytes, 15 blocks, 251 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140abdbc8 sub_140900e00
 *   0x140abdc35 sub_140902400
 *   0x140abdc7f sub_1408de020
 *   0x140abdcd7 sub_1408da9c0
 *   0x140abde45 sub_14040a3c0
 *   0x140abde53 sub_14038b9a0
 *   0x140abde97 sub_140375a70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140abdb50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d35478; /* likely: a class, its layout is in types.h; fields used here: f0x70_8, f0x74_32, f0x78_32, f0x7c_32, f0x80_64 */

struct s_140abdb50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140900e00_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdb50_2) == 648, "");

struct s_140abdb50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_140abdb50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdb50_1) == 40, "");

struct s_140abdb50_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdb50_32) == 12, "");

struct s_140900e00_0; /* likely: accessed elsewhere (types.h) */

struct s_140900e00_16; /* likely: accessed elsewhere (types.h) */

struct s_14038b9a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140abdb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_140abdb50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdb50_33) == 112, "");

struct s_140abdb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abdb50_34) == 129, "");

// 0x140abdb50 sub_140abdb50 (1079 bytes)
// likely: the result (heuristic)
int32_t sub_140abdb50(struct class_141d35478 *a1, struct s_140abdb50_1 *a2, struct s_140abdb50_2 *a3, int32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140abdb50_32 *v1;
    void *v2, *v22, *v23, *v33;
    uint64_t v3, v4, v5, v25, v27;
    float v6, v7, v8, v28, v29, v30, v35, v36, v37;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v34, v38;
    struct s_140900e00_0 *v24;
    struct s_140900e00_16 *v26;
    uint32_t v31, v32;
    uint64_t local_198;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[16];
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_b8[16];

    v1 = (struct s_140abdb50_32 *)a5;
    v2 = (void *)a6;
    if (a1->f0x70_8 != 1) {
        v3 = (int64_t)a4 * 20;
        v4 = sub_1408de020(a3, *(uint64_u *)(a1->f0x80_64 + v3));
        if ((uint32_t)v4 == -1) {
            return 0;
        }
        v5 = a1->f0x80_64 + v3;
        v6 = a1->f0x74_f32 + *(float_u *)(v5 + 8);
        v7 = *(float_u *)(v5 + 12) + a1->f0x78_f32;
        v8 = *(float_u *)(v5 + 16) + a1->f0x7c_f32;
        sub_1408da9c0(a3, &local_128, (uint32_t)v4);
        v9 = local_118;
        v10 = local_128;
        v11 = local_108;
        v12 = local_f8;
        v13 = v_fmul32x4(0, v9);
        *(uint32_u *)&local_b8[12] = 0x3f800000;
        v14 = v_fmul32x4(0, v11);
        v15 = v_fmul32x4(0, v12);
        v16 = v_fmul32x4(0, v10);
        local_178 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v10)), v14), v15);
        v17 = insert128(*(uint128_u *)local_b8, as_u32(v6), 0, 32);
        local_168 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v9), v16), v14), v15);
        v18 = insert128(v_shuffle32x4(v17, v17, 1, 0, 6, 7), as_u32(v7), 0, 32);
        v19 = insert128(v_shuffle32x4(v18, v18, 2, 1, 4, 7), as_u32(v8), 0, 32);
        v20 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
        local_158 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v13, v16), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v11)), v15);
        v21 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), v9), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 4, 4), v10)), v_fmul32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), v11)), v_fmul32x4(v_shuffle32x4(v20, v20, 3, 3, 7, 7), v12));
        *(uint128_u *)local_148 = v21;
        v1->f0x0_32 = v21;
        v1->f0x4_32 = v_shuffle32x4(v21, v21, 1, 1, 5, 5);
        v1->f0x8_32 = v_shuffle32x4(v21, v21, 2, 2, 6, 6);
        v22 = (void *)v1 + 4;
        v23 = (void *)v1 + 8;
    } else {
        v24 = (struct s_140900e00_0 *)a3->f0x280_64;
        if (v24 == NULL) {
            return 0;
        }
        v25 = (int64_t)a4 * 20;
        v26 = (struct s_140900e00_16 *)sub_140900e00(v24, *(uint64_u *)(a1->f0x80_64 + v25));
        if (v26 == NULL) {
            return 0;
        }
        v27 = a1->f0x80_64 + v25;
        v28 = a1->f0x74_f32 + *(float_u *)(v27 + 8);
        v29 = *(float_u *)(v27 + 16) + a1->f0x7c_f32;
        v30 = *(float_u *)(v27 + 12) + a1->f0x78_f32;
        local_198 = 0;
        local_190 = 0;
        local_184 = as_u32(v30);
        local_180 = as_u32(v29);
        local_188 = as_u32(v28);
        if ((uint32_t)sub_140902400(v26, &local_178, a3, &local_188, &local_198) == 0) {
            return 0;
        }
        v31 = *(uint32_u *)&local_148[4];
        v32 = *(uint32_u *)&local_148[8];
        v1->f0x0_32 = *(uint32_u *)local_148;
        v1->f0x4_32 = v31;
        v1->f0x8_32 = v32;
        v22 = (void *)v1 + 4;
        v23 = (void *)v1 + 8;
    }
    if (v2 != NULL) {
        sub_14040a3c0(&local_178, 1e-8f);
        *(uint128_u *)v2 = *(uint128_u *)sub_14038b9a0(&local_178, local_138);
    }
    if ((*(uint8_t *)(*(uint64_u *)(a2->f0x20_64 + 104) + 128) & 4) != 0) {
        v33 = (void *)a2->f0x10_64;
        v34 = sub_140375a70(0, *(uint128_u *)(v33 + 224), *(uint128_u *)(v33 + 240), *(uint128_u *)(v33 + 256));
        v35 = v1->f0x0_f32;
        v36 = *(float_u *)v22;
        v37 = *(float_u *)v23;
        v38 = v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 1, 1, 5, 5);
        v1->f0x0_64 = v_shuffle32x4(insert128(__clobbered_xmm1, as_u32(as_f32((uint32_t)__clobbered_xmm1) * v36 + as_f32((uint32_t)v34) * v35 + as_f32((uint32_t)__clobbered_xmm2) * v37 + as_f32((uint32_t)__clobbered_xmm3)), 0, 32), insert128(v38, as_u32(as_f32((uint32_t)v38) * v36 + as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 5, 5)) * v35 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 1, 1, 5, 5)) * v37 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 1, 1, 5, 5))), 0, 32), 0, 4, 1, 5);
        v1->f0x8_f32 = as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm1, __clobbered_xmm1, 2, 2, 6, 6)) * v36 + as_f32((uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6)) * v35 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm2, __clobbered_xmm2, 2, 2, 6, 6)) * v37 + as_f32((uint32_t)v_shuffle32x4(__clobbered_xmm3, __clobbered_xmm3, 2, 2, 6, 6));
    }
    return 1;
}
