/* sub_141049090 @ 0x141049090
 * 761 bytes, 33 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410491d6 sub_140fd5bd0
 * structure: 21 ifs, 0 switches, 9 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_141049090(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141049390_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141049090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141049090_1) == 20, "");

// 0x141049090 sub_141049090 (761 bytes)
// likely: that there is no result (heuristic)
void sub_141049090(uint64_t a1, struct s_141049090_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3, v7, v8, v10, v15;
    void *v2, *v4, *v6, *v9, *v14, *v39, *v42, *v43;
    uint64_t v5, v11, v12, v13, v16, v21, v22, v23, v24, v26, v44, v45;
    float v17, v18, v27, v28, v29, v30, v36, v37, v38, v40, v41;
    uint8_t v19;
    uint16_t v20;
    int64_t v25;
    uint128_t v31, v32, v33, v34, v35;

    v1 = a7;
    v2 = (void *)a5;
    v3 = a6;
    if (v3 != 0) {
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 + (a3 - (uint64_t)v2);
            v7 = *(uint32_u *)v6;
            v8 = *(uint32_u *)(v6 + 4);
            v9 = *(ptr_u *)v4;
            if (a2->f0x8_8 == 0) goto continue_b7;
            v10 = 0;
            do {
                v11 = a2->f0x10_16;
                v12 = a2->f0x0_64 + ((v10 * v11) << 2);
                v13 = (v11 >> 2 << 4) + v12;
                if (v12 >= v13) goto continue_b6;
                v14 = v9;
                do {
                    *(uint128_u *)v12 = v_fmul32x4(v_fadd32x4(v_fmul32x4(((uint128_t)v8 << 96) | (((uint128_t)v8 << 64) | (((uint64_t)v8 << 32) | v8)), *(uint128_u *)v14), ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7))), *(uint128_u *)v12);
                    v12 = v12 + 16;
                    v14 = v14 + 16;
                } while (v12 < v13);
            continue_b6:
                v15 = v10 + 1;
                v10 = v15;
            } while (v10 < a2->f0x8_8);
        continue_b7:
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (v1 == 0) {
        return;
    }
    v16 = v1;
    do {
        v17 = *(float_u *)(a4 + 4);
        v18 = *(float_u *)a4;
        v19 = a2->f0x8_8;
        v20 = a2->f0x12_16;
        if (f32_lessgreater(v17, v18)) {
            if (v19 == 0) goto continue_b29;
            v21 = 0;
            v22 = v19;
            do {
                v23 = a2->f0x0_64 + ((a2->f0x10_16 * v21) << 2);
                v24 = v23 + ((uint64_t)v20 << 2);
                if (v20 >= 4) {
                    v25 = (uint32_t)v20 & 0xfffffffc;
                    v26 = v23 + (v25 << 2);
                    v27 = (v17 - v18) / (float)v25;
                    v28 = v27 * 4.0f;
                    v29 = v27 + v18;
                    v30 = v29 + v27;
                    v31 = insert128((uint128_t)(((uint64_t)as_u32(v18) << 32) | 0), as_u32(v29), 0, 32);
                    v32 = insert128(v_shuffle32x4(v31, v31, 2, 1, 4, 7), as_u32(v30), 0, 32);
                    v33 = insert128(v_shuffle32x4(v32, v32, 3, 1, 6, 4), as_u32(v30 + v27), 0, 32);
                    v34 = v_shuffle32x4(v33, v33, 1, 2, 7, 4);
                    v35 = v34;
                    while (v23 < v26) {
                        v34 = v_fadd32x4(v34, ((uint128_t)as_u32(v28) << 96) | (((uint128_t)as_u32(v28) << 64) | (((uint64_t)as_u32(v28) << 32) | as_u32(v28))));
                        *(uint128_u *)v23 = v_fmul32x4(*(uint128_u *)v23, v35);
                        v23 = v23 + 16;
                        v35 = v34;
                    }
                }
                if (v23 >= v24) goto continue_b28;
                v36 = (v17 - v18) / (float)(int64_t)(uint64_t)v20;
                if (((v24 - v23 + 3) & 0xfffffffffffffffc) < 16) {
                    v37 = v18;
                } else {
                    v37 = v18;
                    do {
                        v38 = v37 + v36;
                        *(float_u *)v23 = v37 * *(float_u *)v23;
                        v39 = (void *)(v23 + 4);
                        v40 = v38 + v36;
                        *(float_u *)v39 = v38 * *(float_u *)v39;
                        v41 = v40 + v36;
                        v42 = (void *)(v23 + 8);
                        *(float_u *)v42 = v40 * *(float_u *)v42;
                        v43 = (void *)(v23 + 12);
                        v37 = v41 + v36;
                        *(float_u *)v43 = v41 * *(float_u *)v43;
                        v23 = v23 + 16;
                    } while (v23 < v24 - 12);
                    if (v23 >= v24) goto continue_b28;
                }
                do {
                    *(float_u *)v23 = v37 * *(float_u *)v23;
                    v23 = v23 + 4;
                    v37 = v37 + v36;
                } while (v23 < v24);
            continue_b28:
                v21 = v21 + 1;
                v22 = v22 - 1;
            } while (v22 != 0);
        } else {
            if (v19 == 0) goto continue_b29;
            v44 = 0;
            v45 = v19;
            do {
                sub_140fd5bd0(a2->f0x0_64 + ((a2->f0x10_16 * v44) << 2), v18, v20);
                v44 = v44 + 1;
                v45 = v45 - 1;
            } while (v45 != 0);
        }
    continue_b29:
        a4 = a4 + 8;
        v16 = v16 - 1;
    } while (v16 != 0);
    return;
}
