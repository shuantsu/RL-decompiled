/* sub_140405ba0 @ 0x140405ba0
 * 964 bytes, 30 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140405cf6 floorf (import)
 *   0x140405d50 floorf (import)
 *   0x140405e46 floorf (import)
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423e7980 g_1423e7980 read 4
 *   0x1423e7984 g_1423e7984 read 4
 *   0x1423e7988 g_1423e7988 read 4
 *   0x1424f33c0 g_1424f33c0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_140405ba0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140405ba0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140405ba0_2) == 2052, "");

struct s_140405ba0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140405ba0_3) == 272, "");

// 0x140405ba0 sub_140405ba0 (964 bytes)
// likely: the result (heuristic)
struct s_140405ba0_2 *sub_140405ba0(uint64_t a1, void *a2, struct s_140405ba0_2 *a3, struct s_140405ba0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v12, v13, v20, v26, v33, v41, v42, v43;
    int32_t v2, v9, v15, v17, v18, v19, v23, v24, v25, v27, v30, v31, v32;
    float v3, v6, v10, v11, v14, v16, v21, v29, v34, v35, v36;
    int64_t v4;
    void *v5, *v47;
    uint64_t v7, v8;
    uint128_t v22, v28, v37, v38, v39, v40, v44, v45, v46, v48;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a6;
    v2 = a3->f0x800_32;
    v3 = as_f32(a5) / a4->f0x98_f32;
    if (v2 < 1) {
        return a3;
    }
    v4 = 0;
    do {
        v5 = (void *)a3 + (v4 << 3);
        v6 = a4->f0x98_f32;
        v7 = (int32_t)(*(uint32_u *)(v5 + 4) << 2);
        v8 = ((int64_t)*(int32_u *)v5 << 5) + *(uint64_u *)a2;
        v9 = *(uint32_u *)(a4->f0x108_64 + (v7 << 2) + 4);
        if (v9 >= 2) {
            if (*(uint32_u *)&g_1424f3460 == (uint32_t)v9 && *(uint32_u *)&g_1424f346c == v1) {
                v10 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v10, v6) && !f32_lessgreater(v10, v6)) {
                    v11 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v11, v3) && !f32_lessgreater(v11, v3)) {
                        v12 = *(uint32_u *)&g_1424f3470;
                        v13 = *(uint32_u *)&g_1424f3474;
                        v14 = *(float_u *)&g_1424f3478;
                        goto L_b21;
                    }
                }
            }
            *(uint32_u *)&g_1424f3460 = v9;
            *(uint32_u *)&g_1424f346c = v1;
            *(float_u *)&g_1424f3468 = v6;
            *(float_u *)&g_1424f3464 = v3;
            if (!(0.0f >= v3)) {
                if (v1 == 0) {
                    v15 = v9 - 1;
                    if (!(v3 >= 1.0f)) {
                        v16 = as_f32((uint32_t)floorf(v7, v6) /* likely */);
                        v17 = f32_to_i32_trunc(v16);
                        v18 = v17 <= v15 ? v17 : v15;
                        v19 = v18 + 1;
                        v14 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v15)) * v3 - v16;
                        v12 = v18;
                        v13 = v19 <= v15 ? v19 : v15;
                    } else {
                        v14 = 0.0f;
                        v12 = v15;
                        v13 = v15;
                    }
                    *(float_u *)&g_1424f3478 = v14;
                    *(uint32_u *)&g_1424f3470 = v12;
                    *(uint32_u *)&g_1424f3474 = v13;
                    goto L_b21;
                }
                if (!(v3 >= 1.0f)) {
                    v20 = a4->f0x9c_32;
                    v21 = as_f32((uint32_t)v_sitof32x4((uint128_t)v20)) * v3;
                    v22 = floorf(v7, v6) /* likely */;
                    v23 = v20 - 1;
                    v24 = f32_to_i32_trunc(as_f32((uint32_t)v22));
                    v14 = v21 - as_f32((uint32_t)v22);
                    v25 = v24 <= v23 ? v24 : v23;
                    *(uint32_u *)&g_1424f3470 = v25;
                    *(float_u *)&g_1424f3478 = v14;
                    v26 = v25 + 1;
                    *(uint32_u *)&g_1424f3474 = v26;
                    if (v26 != v20) {
                        if (v20 == (uint32_t)v9) {
                            v12 = v25;
                            v13 = v26;
                            goto L_b21;
                        }
                        v27 = v9 - 1;
                        v28 = v_sitof32x4((uint128_t)(uint32_t)v27);
                        v29 = as_f32((uint32_t)floorf((uint32_t)v23, v28) /* likely */);
                        v30 = f32_to_i32_trunc(v29);
                        v14 = v21 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v23)) * as_f32((uint32_t)v28) - v29;
                        v31 = v30 <= v27 ? v30 : v27;
                        *(uint32_u *)&g_1424f3470 = v31;
                        *(float_u *)&g_1424f3478 = v14;
                        v32 = v31 + 1;
                        v13 = v32 <= v27 ? v32 : v27;
                        v12 = v31;
                        *(uint32_u *)&g_1424f3474 = v13;
                    } else {
                        v33 = v9 - 1;
                        *(uint32_u *)&g_1424f3470 = v33;
                        v13 = 0;
                        v12 = v33;
                        *(uint32_u *)&g_1424f3474 = v13;
                    }
                    goto L_b21;
                }
            }
            *(uint32_u *)&g_1424f3478 = 0;
            *(uint32_u *)&g_1424f3474 = 0;
            *(uint32_u *)&g_1424f3470 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0.0f;
        L_b21:
            if (v12 != v13) {
                v34 = *(float_u *)&g_1423e7980;
                v35 = *(float_u *)&g_1423e7984;
                *(uint32_u *)&local_a8[12] = 0x3f800000;
                v36 = *(float_u *)&g_1423e7988;
                v37 = insert128(*(uint128_u *)local_a8, as_u32((v34 - v34) * v14 + v34), 0, 32);
                v38 = insert128(v_shuffle32x4(v37, v37, 1, 0, 6, 7), as_u32((v35 - v35) * v14 + v35), 0, 32);
                v39 = insert128(v_shuffle32x4(v38, v38, 2, 1, 4, 7), as_u32((v36 - v36) * v14 + v36), 0, 32);
                v40 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                *(uint128_u *)local_a8 = v40;
                goto continue_b27;
            }
        }
        v41 = *(uint32_u *)&g_1423e7980;
        v42 = *(uint32_u *)&g_1423e7984;
        v43 = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&local_98[12] = 0x3f800000;
        v44 = insert128(*(uint128_u *)local_98, v41, 0, 32);
        v45 = insert128(v_shuffle32x4(v44, v44, 1, 0, 6, 7), v42, 0, 32);
        v46 = insert128(v_shuffle32x4(v45, v45, 2, 1, 4, 7), v43, 0, 32);
        v40 = v_shuffle32x4(v46, v46, 1, 2, 4, 7);
        *(uint128_u *)local_98 = v40;
    continue_b27:
        v47 = (void *)(v8 + 16);
        v48 = *(uint128_u *)v47;
        v4 = v4 + 1;
        *(uint128_u *)v47 = ((v40 ^ v48) & *(uint128_u *)&g_1424f33c0) ^ v48;
    } while (v4 < v2);
    return a3;
}
