/* sub_1410bc9b0 @ 0x1410bc9b0
 * 777 bytes, 15 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bc9df memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * globals:
 *   0x141f20900 g_141f20900 read 32
 *   0x141f250a0 g_141f250a0 read 32
 *   0x141f250c0 g_141f250c0 read 32
 *   0x141f250e0 g_141f250e0 read 32
 * interface:
 *   signature: i32@rax sub_1410bc9b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410bc9b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410bc9b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc9b0_1) == 60, "");

struct s_1410bc9b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bc9b0_0) == 64, "");

// 0x1410bc9b0 sub_1410bc9b0 (777 bytes)
// likely: the result (heuristic)
int32_t sub_1410bc9b0(struct s_1410bc9b0_0 *a1, struct s_1410bc9b0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v14, v15, v19, v42;
    uint64_t v5, v9, v13, v29, v31;
    v256_t v6, v7, v8, v17, v38, v39, v40, v41;
    uint32_t v10, v11, v12, v16;
    uint16_t v18;
    float v20, v21, v22, v23, v24, v27;
    uint128_t v25, v26, v28, v30, v32, v33, v34, v35, v36, v37;

    v1 = a5;
    if (a3 == NULL) {
        v2 = *(uint32_u *)(a1->f0x18_64 + ((int64_t)(int32_t)a1->f0x3c_32 << 2));
        memset(a4, 0, (uint32_t)((v2 - (v2 >> 31)) >> 1 << 2)) /* likely */;
        return 0;
    }
    v3 = a2->f0x38_32 * *(uint32_u *)a3;
    v4 = a2->f0x34_32;
    v5 = (uint64_t)a4 + ((int64_t)v1 << 2);
    if (v4 < 2) {
        return 1;
    }
    v6 = *(v256_t *)&g_141f20900;
    v7 = *(v256_t *)&g_141f250a0;
    v8 = *(v256_t *)&g_141f250e0;
    v9 = 1;
    v10 = v4;
    v11 = 0;
    v12 = 1;
    while ((uint64_t)a4 < v5) {
        v13 = *(int8_t *)(a2->f0x18_64 + v9);
        v14 = v10;
        v15 = *(uint32_u *)(a3 + (v13 << 2));
        if (v15 > 32767) goto continue_b11;
        v16 = v15 * a2->f0x38_32;
        v17 = *(v256_t *)&g_141f250c0;
        v18 = *(uint16_u *)(a2->f0x10_64 + (v13 << 1));
        v19 = v18 - v11;
        v20 = (float)(int32_t)(v16 - v3) / (float)v19;
        v21 = v20 * -373463.94f;
        v22 = v20 * -3.905166e-10f;
        v23 = (float)v3;
        v24 = v23 * 0.09083397f - 23.162663f;
        v25 = insert128(0x4e8322fb, as_u32(1100053900.0f - v23 * 373463.94f), 0, 32);
        v26 = insert128(0x33f9538f, as_u32(1.1610165e-7f - v23 * 3.905166e-10f), 0, 32);
        v27 = v20 * 0.09083397f;
        v28 = v_shuffle32x4(v26, v26, 0, 0, 4, 4);
        v29 = (uint64_t)a4 + ((int64_t)v19 << 2);
        v30 = ((uint128_t)as_u32(v27) << 96) | (((uint128_t)as_u32(v27) << 64) | (((uint64_t)as_u32(v27) << 32) | as_u32(v27)));
        v31 = v29 < v5 ? v29 : v5;
        v32 = ((uint128_t)as_u32(v24) << 96) | (((uint128_t)as_u32(v24) << 64) | (((uint64_t)as_u32(v24) << 32) | as_u32(v24)));
        v33 = ((uint128_t)as_u32(v21) << 96) | (((uint128_t)as_u32(v21) << 64) | (((uint64_t)as_u32(v21) << 32) | as_u32(v21)));
        v34 = v_shuffle32x4(v25, v25, 0, 0, 4, 4);
        v35 = ((uint128_t)as_u32(v22) << 96) | (((uint128_t)as_u32(v22) << 64) | (((uint64_t)as_u32(v22) << 32) | as_u32(v22)));
        if ((uint64_t)a4 < v31) {
            v36 = trunc128_256(v17);
            v37 = extract128_256(v17, 128);
            do {
                v38 = concat256_128(v37, v36);
                v39 = v_fround_rup32x8(v_fadd32x8(v_fmul32x8(concat256_128(v30, v30), v38), concat256_128(v32, v32)));
                v40 = v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v35, v35), v38), concat256_128(v28, v28)), v_fmul32x8(v39, v7));
                *(v256_t *)a4 = v_ftosi_rne32x8(v_fadd32x8(concat256_128(rcpps(extract128_256(v40, 128)), rcpps(trunc128_256(v40))), v_fadd32x8(v_fadd32x8(v_fmul32x8(concat256_128(v33, v33), v38), concat256_128(v34, v34)), v_fmul32x8(v39, v8))));
                a4 = a4 + 32;
                v41 = v_fadd32x8(v38, v6);
                v36 = trunc128_256(v41);
                v37 = extract128_256(v41, 128);
            } while ((uint64_t)a4 < v31);
            v14 = a2->f0x34_32;
        }
        a4 = (void *)v31;
        v11 = v18;
        v3 = v16;
    continue_b11:
        v42 = v12 + 1;
        if (v42 >= v14) break;
        v9 = v9 + 1;
        v10 = v14;
        v12 = v42;
    }
    return 1;
}
