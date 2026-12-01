/* sub_1404048b0 @ 0x1404048b0
 * 1250 bytes, 31 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140404b50 floorf (import)
 *   0x140404baa floorf (import)
 *   0x140404d42 floorf (import)
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424f33c0 g_1424f33c0 read 16
 *   0x1424f3460 g_1424f3460 read|write 4
 *   0x1424f3464 g_1424f3464 read|write 4
 *   0x1424f3468 g_1424f3468 read|write 4
 *   0x1424f346c g_1424f346c read|write 4
 *   0x1424f3470 g_1424f3470 read|write 4
 *   0x1424f3474 g_1424f3474 read|write 4
 *   0x1424f3478 g_1424f3478 read|write 4
 * interface:
 *   signature: i64@rax sub_1404048b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404048b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404048b0_2) == 2052, "");

struct s_1404048b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404048b0_3) == 288, "");

// 0x1404048b0 sub_1404048b0 (1250 bytes)
// likely: the result (heuristic)
struct s_1404048b0_2 *sub_1404048b0(uint64_t a1, void *a2, struct s_1404048b0_2 *a3, struct s_1404048b0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v25, v32, v39;
    int32_t v2, v12, v18, v22, v23, v24, v29, v30, v31, v33, v36, v37, v38;
    float v3, v6, v13, v14, v17, v20, v21, v27, v35, v45, v46, v47;
    int64_t v4;
    void *v5, *v8, *v10, *v42, *v43, *v55;
    uint64_t v7, v9, v11, v15, v16, v40, v41, v44;
    uint128_t v19, v26, v28, v34, v48, v49, v50, v51, v52, v53, v54, v56;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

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
        v7 = ((int64_t)*(int32_u *)v5 << 5) + *(uint64_u *)a2;
        v8 = (void *)a4->f0x108_64;
        v9 = (int32_t)(*(uint32_u *)(v5 + 4) << 2);
        v10 = v8 + (v9 << 2);
        v11 = *(int32_u *)v10 + a4->f0x118_64;
        v12 = *(uint32_u *)(v10 + 4);
        if (v12 > 1) {
            if (*(uint32_u *)&g_1424f3460 == (uint32_t)v12 && *(uint32_u *)&g_1424f346c == v1) {
                v13 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v13, v6) && !f32_lessgreater(v13, v6)) {
                    v14 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v14, v3) && !f32_lessgreater(v14, v3)) {
                        v15 = *(uint32_u *)&g_1424f3470;
                        v16 = *(uint32_u *)&g_1424f3474;
                        v17 = *(float_u *)&g_1424f3478;
                        goto L_b26;
                    }
                }
            }
            *(uint32_u *)&g_1424f3460 = v12;
            *(uint32_u *)&g_1424f346c = v1;
            *(float_u *)&g_1424f3468 = v6;
            *(float_u *)&g_1424f3464 = v3;
            if (!(0.0f >= v3)) {
                if (v1 == 0) {
                    v18 = v12 - 1;
                    if (!(v3 >= 1.0f)) {
                        v19 = v_sitof32x4((uint128_t)(uint32_t)v18);
                        v20 = as_f32((uint32_t)v19) * v3;
                        v21 = as_f32((uint32_t)floorf(insert128(v19, as_u32(v20), 0, 32), v8, v9) /* likely */);
                        v22 = f32_to_i32_trunc(v21);
                        v23 = v22 <= v18 ? v22 : v18;
                        v24 = v23 + 1;
                        v17 = v20 - v21;
                        v15 = (uint32_t)v23;
                        v16 = (uint32_t)(v24 <= v18 ? v24 : v18);
                    } else {
                        v17 = 0.0f;
                        v15 = (uint32_t)v18;
                        v16 = (uint32_t)v18;
                    }
                    *(float_u *)&g_1424f3478 = v17;
                    *(uint32_u *)&g_1424f3470 = v15;
                    *(uint32_u *)&g_1424f3474 = v16;
                    goto L_b26;
                }
                if (!(v3 >= 1.0f)) {
                    v25 = a4->f0x9c_32;
                    v26 = v_sitof32x4((uint128_t)v25);
                    v27 = as_f32((uint32_t)v26) * v3;
                    v28 = floorf(insert128(v26, as_u32(v27), 0, 32), v8, v9) /* likely */;
                    v29 = v25 - 1;
                    v30 = f32_to_i32_trunc(as_f32((uint32_t)v28));
                    v17 = v27 - as_f32((uint32_t)v28);
                    v31 = v30 <= v29 ? v30 : v29;
                    *(uint32_u *)&g_1424f3470 = v31;
                    *(float_u *)&g_1424f3478 = v17;
                    v32 = v31 + 1;
                    *(uint32_u *)&g_1424f3474 = v32;
                    if (v32 != v25) {
                        if (v25 == (uint32_t)v12) {
                            v15 = (uint32_t)v31;
                            v16 = v32;
                            goto L_b26;
                        }
                        v33 = v12 - 1;
                        v34 = v_sitof32x4((uint128_t)(uint32_t)v33);
                        v35 = as_f32((uint32_t)floorf((uint32_t)v29, v34) /* likely */);
                        v36 = f32_to_i32_trunc(v35);
                        v17 = v27 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v29)) * as_f32((uint32_t)v34) - v35;
                        v37 = v36 <= v33 ? v36 : v33;
                        *(uint32_u *)&g_1424f3470 = v37;
                        *(float_u *)&g_1424f3478 = v17;
                        v38 = v37 + 1;
                        v16 = (uint32_t)(v38 <= v33 ? v38 : v33);
                        v15 = (uint32_t)v37;
                        *(uint32_u *)&g_1424f3474 = v16;
                    } else {
                        v39 = v12 - 1;
                        *(uint32_u *)&g_1424f3470 = v39;
                        v16 = 0;
                        v15 = v39;
                        *(uint32_u *)&g_1424f3474 = v16;
                    }
                    goto L_b26;
                }
            }
            *(uint32_u *)&g_1424f3478 = 0;
            *(uint32_u *)&g_1424f3474 = 0;
            *(uint32_u *)&g_1424f3470 = 0;
            v15 = 0;
            v16 = 0;
            v17 = 0.0f;
        L_b26:
            v40 = (int32_t)((uint32_t)(v15 * 3) << 2);
            v41 = *(uint16_u *)(v40 + v11);
            v42 = (void *)(v40 + 2 + v11);
            v43 = (void *)(v40 + 4 + v11);
            if ((uint32_t)v15 != (uint32_t)v16) {
                *(uint32_u *)&local_c8[12] = 0x3f800000;
                v44 = (int32_t)((uint32_t)(v16 * 3) << 2) + v11;
                v45 = (float)(int32_t)((uint32_t)*(uint16_u *)v42 - 0x7fff) / 32767.0f * 128.0f;
                v46 = (float)(int32_t)(v41 - 0x7fff) / 32767.0f * 128.0f;
                v47 = (float)(int32_t)((uint32_t)*(uint16_u *)v43 - 0x7fff) / 32767.0f * 128.0f;
                v48 = insert128(*(uint128_u *)local_c8, as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)v44 - 0x7fff) / 32767.0f * 128.0f - v46) * v17 + v46), 0, 32);
                v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v44 + 2) - 0x7fff) / 32767.0f * 128.0f - v45) * v17 + v45), 0, 32);
                v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v44 + 4) - 0x7fff) / 32767.0f * 128.0f - v47) * v17 + v47), 0, 32);
                v51 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                *(uint128_u *)local_c8 = v51;
                goto continue_b5;
            }
        } else {
            v41 = *(uint16_u *)v11;
            v42 = (void *)(v11 + 2);
            v43 = (void *)(v11 + 4);
        }
        *(uint32_u *)&local_b8[12] = 0x3f800000;
        v52 = insert128(*(uint128_u *)local_b8, as_u32((float)(int32_t)((uint32_t)(uint16_t)v41 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v53 = insert128(v_shuffle32x4(v52, v52, 1, 0, 6, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v42 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v54 = insert128(v_shuffle32x4(v53, v53, 2, 1, 4, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v43 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
        v51 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
        *(uint128_u *)local_b8 = v51;
    continue_b5:
        v55 = (void *)(v7 + 16);
        v56 = *(uint128_u *)v55;
        v4 = v4 + 1;
        *(uint128_u *)v55 = ((v56 ^ v51) & *(uint128_u *)&g_1424f33c0) ^ v56;
    } while (v4 < v2);
    return a3;
}
