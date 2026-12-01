/* sub_1413a5f50 @ 0x1413a5f50
 * 1168 bytes, 28 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a63a6 sqrtf (import)
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x14200f1a0 g_14200f1a0 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_1413a5f50(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r9, xmm1); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413a56a0_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413a5f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a5f50_0) == 36, "");

// 0x1413a5f50 sub_1413a5f50 (1168 bytes)
// likely: the result (heuristic)
int32_t sub_1413a5f50(struct s_1413a5f50_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint16_t v1;
    uint64_t v2, v6;
    uint128_t v3, v18, v29, v40, v51, v65, v68;
    void *v4, *v5, *v8, *v19, *v30, *v41, *v53, *v54, *v55;
    uint32_t v7, v11, v13, v15, v17, v22, v24, v26, v28, v33, v35, v37, v39, v44, v46, v48, v50, v52,
        v58, v60, v62, v64, v66, v69;
    float v9, v20, v31, v42, v56, v67;
    int32_t v10, v12, v14, v16, v21, v23, v25, v27, v32, v34, v36, v38, v43, v45, v47, v49, v57, v59,
        v61, v63;

    v1 = a1->f0x12_16;
    if (v1 < 2) {
        return 64;
    }
    if ((uint32_t)((uint64_t)v1 - 1) < 4) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x18_64;
        v5 = v4 + 21;
        v6 = 2;
        v3 = 0;
        v7 = 1;
        do {
            v8 = v4 + ((uint64_t)(uint32_t)(v6 - 2) << 3);
            v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v5 - 13))) - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v8));
            if (v9 > 0.0f) {
                v10 = *(uint8_t *)(v8 + 6) - (uint32_t)*(uint8_t *)(v5 - 7);
                v11 = v10 >> 31;
                v12 = *(uint8_t *)(v8 + 5) - (uint32_t)*(uint8_t *)(v5 - 8);
                v13 = v12 >> 31;
                v14 = *(uint8_t *)(v8 + 4) - (uint32_t)*(uint8_t *)(v5 - 9);
                v15 = v14 >> 31;
                v16 = *(uint8_t *)(v8 + 7) - (uint32_t)*(uint8_t *)(v5 - 6);
                v17 = v16 >> 31;
                v18 = v_sitof32x4((uint128_t)((v16 ^ v17) - v17));
                v3 = insert128(v18, as_u32(f32_max_x86(as_f32((uint32_t)v18) / v9, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v14 ^ v15) - v15))) / v9, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v12 ^ v13) - v13))) / v9, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v10 ^ v11) - v11))) / v9, as_f32((uint32_t)v3)))))), 0, 32);
                rdx = v17;
            }
            v19 = v4 + ((uint64_t)v7 << 3);
            v20 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v5 - 5))) - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v19));
            if (v20 > 0.0f) {
                v21 = *(uint8_t *)(v19 + 6) - (uint32_t)*(uint8_t *)(v5 + 1);
                v22 = v21 >> 31;
                v23 = *(uint8_t *)(v19 + 5) - (uint32_t)*(uint8_t *)v5;
                v24 = v23 >> 31;
                v25 = *(uint8_t *)(v19 + 4) - (uint32_t)*(uint8_t *)(v5 - 1);
                v26 = v25 >> 31;
                v27 = *(uint8_t *)(v19 + 7) - (uint32_t)*(uint8_t *)(v5 + 2);
                v28 = v27 >> 31;
                v29 = v_sitof32x4((uint128_t)((v27 ^ v28) - v28));
                v3 = insert128(v29, as_u32(f32_max_x86(as_f32((uint32_t)v29) / v20, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v25 ^ v26) - v26))) / v20, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v23 ^ v24) - v24))) / v20, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v21 ^ v22) - v22))) / v20, as_f32((uint32_t)v3)))))), 0, 32);
                rdx = v28;
            }
            v30 = v4 + ((uint64_t)(uint32_t)v6 << 3);
            v31 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v5 + 3))) - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v30));
            if (v31 > 0.0f) {
                v32 = *(uint8_t *)(v30 + 6) - (uint32_t)*(uint8_t *)(v5 + 9);
                v33 = v32 >> 31;
                v34 = *(uint8_t *)(v30 + 5) - (uint32_t)*(uint8_t *)(v5 + 8);
                v35 = v34 >> 31;
                v36 = *(uint8_t *)(v30 + 4) - (uint32_t)*(uint8_t *)(v5 + 7);
                v37 = v36 >> 31;
                v38 = *(uint8_t *)(v30 + 7) - (uint32_t)*(uint8_t *)(v5 + 10);
                v39 = v38 >> 31;
                v40 = v_sitof32x4((uint128_t)((v38 ^ v39) - v39));
                v3 = insert128(v40, as_u32(f32_max_x86(as_f32((uint32_t)v40) / v31, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v36 ^ v37) - v37))) / v31, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v34 ^ v35) - v35))) / v31, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v32 ^ v33) - v33))) / v31, as_f32((uint32_t)v3)))))), 0, 32);
                rdx = v39;
            }
            v41 = v4 + ((uint64_t)(uint32_t)(v6 + 1) << 3);
            v42 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v5 + 11))) - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v41));
            if (v42 > 0.0f) {
                v43 = *(uint8_t *)(v41 + 6) - (uint32_t)*(uint8_t *)(v5 + 17);
                v44 = v43 >> 31;
                v45 = *(uint8_t *)(v41 + 5) - (uint32_t)*(uint8_t *)(v5 + 16);
                v46 = v45 >> 31;
                v47 = *(uint8_t *)(v41 + 4) - (uint32_t)*(uint8_t *)(v5 + 15);
                v48 = v47 >> 31;
                v49 = *(uint8_t *)(v41 + 7) - (uint32_t)*(uint8_t *)(v5 + 18);
                v50 = v49 >> 31;
                v51 = v_sitof32x4((uint128_t)((v49 ^ v50) - v50));
                v3 = insert128(v51, as_u32(f32_max_x86(as_f32((uint32_t)v51) / v42, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v47 ^ v48) - v48))) / v42, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v45 ^ v46) - v46))) / v42, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v43 ^ v44) - v44))) / v42, as_f32((uint32_t)v3)))))), 0, 32);
                rdx = v50;
            }
            v52 = v7 + 4;
            v5 = v5 + 32;
            v6 = (uint32_t)v6 + 4;
            v7 = v52;
        } while (v7 < (uint32_t)((uint64_t)v1 - 3));
        v2 = v52;
    }
    if ((uint32_t)v2 < v1) {
        v53 = (void *)a1->f0x18_64;
        v54 = v53 + 5 + ((uint64_t)(uint32_t)v2 << 3);
        for (;;) {
            v55 = v53 + ((uint64_t)(uint32_t)(v2 - 1) << 3);
            v56 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)(v54 - 5))) - as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint8_t *)v55));
            if (v56 > 0.0f) {
                v57 = *(uint8_t *)(v55 + 6) - (uint32_t)*(uint8_t *)(v54 + 1);
                v58 = v57 >> 31;
                v59 = *(uint8_t *)(v55 + 5) - (uint32_t)*(uint8_t *)v54;
                v60 = v59 >> 31;
                v61 = *(uint8_t *)(v55 + 4) - (uint32_t)*(uint8_t *)(v54 - 1);
                v62 = v61 >> 31;
                v63 = *(uint8_t *)(v55 + 7) - (uint32_t)*(uint8_t *)(v54 + 2);
                v64 = v63 >> 31;
                v65 = v_sitof32x4((uint128_t)((v63 ^ v64) - v64));
                v3 = insert128(v65, as_u32(f32_max_x86(as_f32((uint32_t)v65) / v56, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v61 ^ v62) - v62))) / v56, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v59 ^ v60) - v60))) / v56, f32_max_x86(as_f32((uint32_t)v_sitof32x4((uint128_t)((v57 ^ v58) - v58))) / v56, as_f32((uint32_t)v3)))))), 0, 32);
                rdx = v64;
            }
            v66 = (uint32_t)v2 + 1;
            if (v66 < v1) {
                v54 = v54 + 8;
                v2 = v66;
            } else {
                v2 = v66;
                break;
            }
        }
    }
    if (!f32_unordered(as_f32((uint32_t)v3), 0.0f) && !f32_lessgreater(as_f32((uint32_t)v3), 0.0f)) {
        return 64;
    }
    if (a1->f0x10_8 != 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * 1.5f), 0, 32);
    }
    if (a1->f0x11_8 == 2) {
        v67 = as_f32((uint32_t)v_fconvert64to32x2(v_fconvert32to64x2((uint64_t)a1->f0x20_32) & u128(0x7fffffffffffffff, 0x7fffffffffffffff)));
        if (v67 > 0.5f) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) / (1.01f - v67)), 0, 32);
        }
    }
    v68 = (uint128_t)as_u32((f32_max_x86(0.0f, as_f32((uint32_t)v3)) + 0.18f) * 5.0f);
    v69 = f32_to_i64_trunc(as_f32((uint32_t)sqrtf(v68, rdx, v2, v3) /* likely */));
    return *(uint32_u *)(g_14200f1a0 + ((uint64_t)(v69 > 17 ? 17 : v69) << 2));
}
