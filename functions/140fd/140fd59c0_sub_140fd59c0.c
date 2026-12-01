/* sub_140fd59c0 @ 0x140fd59c0
 * 528 bytes, 22 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd5a26 sub_140fd5bd0
 * structure: 13 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fd59c0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd59c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd59c0_0) == 20, "");

// 0x140fd59c0 sub_140fd59c0 (528 bytes)
// likely: that there is no result (heuristic)
void sub_140fd59c0(struct s_140fd59c0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v2;
    uint16_t v3;
    uint64_t v4, v5, v6, v7, v8, v10;
    int64_t v9;
    float v11, v13, v14, v20, v21, v22, v24, v25;
    uint128_t v12, v15, v16, v17, v18, v19;
    void *v23, *v26, *v27;

    v1 = a1->f0x8_32;
    v2 = (uint8_t)v1;
    if (a4 == 0 && (v1 & 0x8000) != 0) {
        v2 = (uint32_t)(uint8_t)v1 - 1;
    }
    v3 = a1->f0x12_16;
    if (v2 == 0) {
        return;
    }
    v4 = v2;
    if (!f32_lessgreater(as_f32((uint32_t)a3), as_f32((uint32_t)a2))) {
        v5 = 0;
        do {
            sub_140fd5bd0(a1->f0x0_64 + ((a1->f0x10_16 * v5) << 2), a2, v3);
            v5 = v5 + 1;
            v4 = v4 - 1;
        } while (v4 != 0);
        return;
    }
    v6 = 0;
    do {
        v7 = a1->f0x0_64 + ((a1->f0x10_16 * v6) << 2);
        v8 = v7 + ((uint64_t)v3 << 2);
        if (v3 >= 4) {
            v9 = (uint32_t)v3 & 0xfffffffc;
            v10 = v7 + (v9 << 2);
            v11 = (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / (float)v9;
            v12 = insert128(a3, as_u32(v11 * 4.0f), 0, 32);
            v13 = v11 + as_f32((uint32_t)a2);
            v14 = v13 + v11;
            v15 = insert128(v_shuffle32x4(a2, a2, 1, 0, 6, 7), as_u32(v13), 0, 32);
            v16 = insert128(v_shuffle32x4(v15, v15, 2, 1, 4, 7), as_u32(v14), 0, 32);
            v17 = insert128(v_shuffle32x4(v16, v16, 3, 1, 6, 4), as_u32(v14 + v11), 0, 32);
            v18 = v_shuffle32x4(v17, v17, 1, 2, 7, 4);
            v19 = v18;
            while (v7 < v10) {
                v18 = v_fadd32x4(v18, v_shuffle32x4(v12, v12, 0, 0, 4, 4));
                *(uint128_u *)v7 = v_fmul32x4(*(uint128_u *)v7, v19);
                v7 = v7 + 16;
                v19 = v18;
            }
        }
        if (v7 >= v8) goto continue_b19;
        v20 = (as_f32((uint32_t)a3) - as_f32((uint32_t)a2)) / (float)(int64_t)(uint64_t)v3;
        if (((v8 - v7 + 3) & 0xfffffffffffffffc) < 16) {
            v21 = as_f32((uint32_t)a2);
        } else {
            v21 = as_f32((uint32_t)a2);
            do {
                v22 = v21 + v20;
                *(float_u *)v7 = v21 * *(float_u *)v7;
                v23 = (void *)(v7 + 4);
                v24 = v22 + v20;
                *(float_u *)v23 = v22 * *(float_u *)v23;
                v25 = v24 + v20;
                v26 = (void *)(v7 + 8);
                *(float_u *)v26 = v24 * *(float_u *)v26;
                v27 = (void *)(v7 + 12);
                v21 = v25 + v20;
                *(float_u *)v27 = v25 * *(float_u *)v27;
                v7 = v7 + 16;
            } while (v7 < v8 - 12);
            if (v7 >= v8) goto continue_b19;
        }
        do {
            *(float_u *)v7 = v21 * *(float_u *)v7;
            v7 = v7 + 4;
            v21 = v21 + v20;
        } while (v7 < v8);
    continue_b19:
        v6 = v6 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
