/* sub_1410bccd0 @ 0x1410bccd0
 * 715 bytes, 13 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bccff memset (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x141f20900 g_141f20900 read 32
 *   0x141f250a0 g_141f250a0 read 32
 *   0x141f250c0 g_141f250c0 read 32
 *   0x141f250e0 g_141f250e0 read 32
 * interface:
 *   signature: i32@rax sub_1410bccd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410bccd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410bccd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[20];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bccd0_1) == 60, "");

struct s_1410bccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bccd0_0) == 64, "");

// 0x1410bccd0 sub_1410bccd0 (715 bytes)
// likely: the result (heuristic)
int32_t sub_1410bccd0(struct s_1410bccd0_0 *a1, struct s_1410bccd0_1 *a2, void *a3, void *a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v15, v16, v19, v37;
    uint64_t v5, v10, v14, v21, v24;
    v256_t v6, v7, v8, v9, v25, v26, v27, v28, v29, v30, v33, v34, v35, v36;
    uint32_t v11, v12, v13, v17;
    uint16_t v18;
    float v20, v22, v23;
    uint128_t v31, v32;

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
    v9 = *(v256_t *)&g_141f250c0;
    v10 = 1;
    v11 = v4;
    v12 = 0;
    v13 = 1;
    while ((uint64_t)a4 < v5) {
        v14 = *(int8_t *)(a2->f0x18_64 + v10);
        v15 = v11;
        v16 = *(uint32_u *)(a3 + (v14 << 2));
        if (v16 > 32767) goto continue_b10;
        v17 = v16 * a2->f0x38_32;
        v18 = *(uint16_u *)(a2->f0x10_64 + (v14 << 1));
        v19 = v18 - v12;
        v20 = (float)(int32_t)(v17 - v3) / (float)v19;
        v21 = (uint64_t)a4 + ((int64_t)v19 << 2);
        v22 = (float)v3;
        v23 = -v22;
        v24 = v21 < v5 ? v21 : v5;
        v25 = zext256_32(as_u32(v20 * 0.09083397f));
        v26 = zext256_32(as_u32(f32_fma(v22, 0.09083397f, -23.162663f)));
        v27 = zext256_32(as_u32(v20 * -373463.94f));
        v28 = zext256_32(as_u32(f32_fma(v23, 373463.94f, 1100053900.0f)));
        v29 = zext256_32(as_u32(v20 * -3.905166e-10f));
        v30 = zext256_32(as_u32(f32_fma(v23, 3.905166e-10f, 1.1610165e-7f)));
        if ((uint64_t)a4 < v24) {
            v31 = trunc128_256(v9);
            v32 = extract128_256(v9, 128);
            do {
                v33 = concat256_128(v32, v31);
                v34 = v_fround_rup32x8(v_fmuladd32x8(v33, v_shuffle32x8(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0)));
                v35 = v_fmuladd32x8(v34, v7, v_fmuladd32x8(v33, v_shuffle32x8(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0)));
                *(v256_t *)a4 = v_ftosi_rne32x8(v_fadd32x8(concat256_128(rcpps(extract128_256(v35, 128)), rcpps(trunc128_256(v35))), v_fmuladd32x8(v34, v8, v_fmuladd32x8(v33, v_shuffle32x8(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0), v_shuffle32x8(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0)))));
                a4 = a4 + 32;
                v36 = v_fadd32x8(v33, v6);
                v31 = trunc128_256(v36);
                v32 = extract128_256(v36, 128);
            } while ((uint64_t)a4 < v24);
            v15 = a2->f0x34_32;
        }
        a4 = (void *)v24;
        v3 = v17;
        v12 = v18;
    continue_b10:
        v37 = v13 + 1;
        if (v37 >= v15) break;
        v10 = v10 + 1;
        v11 = v15;
        v13 = v37;
    }
    return 1;
}
