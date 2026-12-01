/* sub_140a98940 @ 0x140a98940
 * 865 bytes, 17 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a989ec sub_140375a70
 *   0x140a98a20 sub_1402d8400
 *   0x140a98a37 powf (import)
 *   0x140a98a6a powf (import)
 *   0x140a98a91 powf (import)
 *   0x140a98c5d sub_140418a20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_140a98940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a98940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a98940_33 * */
    uint8_t _pad_0x8[116];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t _pad_0x88[1148];
    uint8_t f0x504_8;
    uint8_t _pad_0x505[67];
    uint64_t f0x548_64; /* pointer */
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98940_0) == 1364, "");

struct s_140a98940_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98940_32) == 52, "");

struct s_140a98940_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98940_33) == 249, "");

struct s_140a98940_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a98940_34) == 16, "");

// 0x140a98940 sub_140a98940 (865 bytes)
// likely: that there is no result (heuristic)
void sub_140a98940(struct s_140a98940_0 *a1, void *a2)
{
    uint8_t v1, v8, v10, v12, v14;
    uint128_t v2, v3, v4, v5, v18, v19, v20, v21;
    struct s_140a98940_34 *v6;
    int32_t v7, v9, v11, v13;
    uint32_t v15, v16, v17;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];

    if (a1->f0x550_32 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(*(uint64_u *)a1->f0x548_64 + 48);
    }
    if ((a1->f0x504_8 & 0x60) != 0) {
        v2 = sub_140375a70(0, *(uint128_u *)((void *)a1 + 160), *(uint128_u *)((void *)a1 + 176), *(uint128_u *)((void *)a1 + 192));
        v3 = __clobbered_xmm1;
        v4 = __clobbered_xmm2;
        v5 = __clobbered_xmm3;
    } else {
        v2 = *(uint128_u *)((void *)a1 + 272);
        v3 = *(uint128_u *)((void *)a1 + 288);
        v4 = *(uint128_u *)((void *)a1 + 304);
        v5 = *(uint128_u *)((void *)a1 + 320);
    }
    v6 = (struct s_140a98940_34 *)sub_1402d8400(local_b8, (uint8_t)((uint32_t)(uint8_t)(v1 + *(uint8_t *)(a1->f0x0_64 + 248)) * 31), 0, 255);
    v7 = f32_to_i32_trunc(as_f32((uint32_t)powf(v6->f0x0_32, 0.45454544f) /* likely */) * 255.0f);
    if (v7 > -1) {
        v8 = v7 < 255 ? v7 : 255;
    } else {
        v8 = 0;
    }
    v9 = f32_to_i32_trunc(as_f32((uint32_t)powf(v6->f0x4_32, 0.45454544f) /* likely */) * 255.0f);
    if (v9 > -1) {
        v10 = v9 < 255 ? v9 : 255;
    } else {
        v10 = 0;
    }
    v11 = f32_to_i32_trunc(as_f32((uint32_t)powf(v6->f0x8_32, 0.45454544f) /* likely */) * 255.0f);
    if (v11 > -1) {
        v12 = v11 < 255 ? v11 : 255;
    } else {
        v12 = 0;
    }
    v13 = f32_to_i32_trunc(v6->f0xc_f32 * 255.0f);
    if (v13 < 0) {
        v14 = 0;
    } else {
        v14 = v13 < 255 ? v13 : 255;
    }
    v15 = a1->f0x7c_32;
    v16 = a1->f0x80_32;
    v17 = a1->f0x84_32;
    *(uint32_u *)&local_108[12] = 0x3f800000;
    v18 = insert128(*(uint128_u *)local_108, v15 ^ 0x80000000, 0, 32);
    v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), v16 ^ 0x80000000, 0, 32);
    v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), v17 ^ 0x80000000, 0, 32);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
    local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v21));
    local_f8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v21));
    local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v21));
    local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), 0x3f80000000000000), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 4, 4), 0x3f800000)), v_fmul32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), u128(0x3f800000, 0x0))), v_fmul32x4(v_shuffle32x4(v5, v5, 3, 3, 7, 7), v21));
    sub_140418a20(a2, &local_f8, ((((((uint32_t)v14 << 8) | v8) << 8) | v10) << 8) | v12, 1);
    return;
}
