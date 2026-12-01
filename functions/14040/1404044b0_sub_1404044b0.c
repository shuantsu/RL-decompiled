/* sub_1404044b0 @ 0x1404044b0
 * 1023 bytes, 31 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404046ef floorf (import)
 *   0x140404749 floorf (import)
 *   0x14040485f floorf (import)
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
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
 *   signature: i64@rax sub_1404044b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404044b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404044b0_2) == 2052, "");

struct s_1404044b0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404044b0_3) == 288, "");

struct s_1404044b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404044b0_32) == 12, "");

// 0x1404044b0 sub_1404044b0 (1023 bytes)
// likely: the result (heuristic)
struct s_1404044b0_2 *sub_1404044b0(uint64_t a1, void *a2, struct s_1404044b0_2 *a3, struct s_1404044b0_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v24, v30, v37, v47;
    int32_t v2, v12, v19, v21, v22, v23, v27, v28, v29, v31, v34, v35, v36;
    float v3, v6, v14, v15, v18, v20, v25, v33;
    int64_t v4;
    void *v5, *v9, *v10, *v51;
    uint64_t v7, v8, v11, v16, v17, v39, v40, v41, v46;
    struct s_1404044b0_32 *v13, *v38;
    uint128_t v26, v32, v42, v43, v44, v45, v48, v49, v50, v52;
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
        v9 = (void *)a4->f0x108_64;
        v10 = v9 + (v7 << 2);
        v11 = *(int32_u *)v10;
        v12 = *(uint32_u *)(v10 + 4);
        v13 = (struct s_1404044b0_32 *)(a4->f0x118_64 + v11);
        if (v12 > 1) {
            if (*(uint32_u *)&g_1424f3460 == (uint32_t)v12 && *(uint32_u *)&g_1424f346c == v1) {
                v14 = *(float_u *)&g_1424f3468;
                if (!f32_unordered(v14, v6) && !f32_lessgreater(v14, v6)) {
                    v15 = *(float_u *)&g_1424f3464;
                    if (!f32_unordered(v15, v3) && !f32_lessgreater(v15, v3)) {
                        v16 = *(uint32_u *)&g_1424f3470;
                        v17 = *(uint32_u *)&g_1424f3474;
                        v18 = *(float_u *)&g_1424f3478;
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
                    v19 = v12 - 1;
                    if (!(v3 >= 1.0f)) {
                        v20 = as_f32((uint32_t)floorf(v11, v9, v7) /* likely */);
                        v21 = f32_to_i32_trunc(v20);
                        v22 = v21 <= v19 ? v21 : v19;
                        v23 = v22 + 1;
                        v18 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v19)) * v3 - v20;
                        v16 = (uint32_t)v22;
                        v17 = (uint32_t)(v23 <= v19 ? v23 : v19);
                    } else {
                        v18 = 0.0f;
                        v16 = (uint32_t)v19;
                        v17 = (uint32_t)v19;
                    }
                    *(float_u *)&g_1424f3478 = v18;
                    *(uint32_u *)&g_1424f3470 = v16;
                    *(uint32_u *)&g_1424f3474 = v17;
                    goto L_b26;
                }
                if (!(v3 >= 1.0f)) {
                    v24 = a4->f0x9c_32;
                    v25 = as_f32((uint32_t)v_sitof32x4((uint128_t)v24)) * v3;
                    v26 = floorf(v11, v9, v7) /* likely */;
                    v27 = v24 - 1;
                    v28 = f32_to_i32_trunc(as_f32((uint32_t)v26));
                    v18 = v25 - as_f32((uint32_t)v26);
                    v29 = v28 <= v27 ? v28 : v27;
                    *(uint32_u *)&g_1424f3470 = v29;
                    *(float_u *)&g_1424f3478 = v18;
                    v30 = v29 + 1;
                    *(uint32_u *)&g_1424f3474 = v30;
                    if (v30 != v24) {
                        if (v24 == (uint32_t)v12) {
                            v16 = (uint32_t)v29;
                            v17 = v30;
                            goto L_b26;
                        }
                        v31 = v12 - 1;
                        v32 = v_sitof32x4((uint128_t)(uint32_t)v31);
                        v33 = as_f32((uint32_t)floorf((uint32_t)v27, v32) /* likely */);
                        v34 = f32_to_i32_trunc(v33);
                        v18 = v25 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27)) * as_f32((uint32_t)v32) - v33;
                        v35 = v34 <= v31 ? v34 : v31;
                        *(uint32_u *)&g_1424f3470 = v35;
                        *(float_u *)&g_1424f3478 = v18;
                        v36 = v35 + 1;
                        v17 = (uint32_t)(v36 <= v31 ? v36 : v31);
                        v16 = (uint32_t)v35;
                        *(uint32_u *)&g_1424f3474 = v17;
                    } else {
                        v37 = v12 - 1;
                        *(uint32_u *)&g_1424f3470 = v37;
                        v17 = 0;
                        v16 = v37;
                        *(uint32_u *)&g_1424f3474 = v17;
                    }
                    goto L_b26;
                }
            }
            *(uint32_u *)&g_1424f3478 = 0;
            *(uint32_u *)&g_1424f3474 = 0;
            *(uint32_u *)&g_1424f3470 = 0;
            v16 = 0;
            v17 = 0;
            v18 = 0.0f;
        L_b26:
            v38 = (void *)v13 + (int32_t)((uint32_t)(v16 * 3) << 2);
            if ((uint32_t)v16 != (uint32_t)v17) {
                v39 = v38->f0x0_64;
                *(uint32_u *)&local_a8[12] = 0x3f800000;
                v40 = (int32_t)((uint32_t)(v17 * 3) << 2) + (uint64_t)v13;
                v41 = *(uint64_u *)v40;
                v42 = insert128(*(uint128_u *)local_a8, as_u32((as_f32((uint32_t)v41) - as_f32((uint32_t)v39)) * v18 + as_f32((uint32_t)v39)), 0, 32);
                v43 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), as_u32((as_f32((uint32_t)(v41 >> 32)) - as_f32((uint32_t)(v39 >> 32))) * v18 + as_f32((uint32_t)(v39 >> 32))), 0, 32);
                v44 = insert128(v_shuffle32x4(v43, v43, 2, 1, 4, 7), as_u32((*(float_u *)(v40 + 8) - as_f32(v38->f0x8_32)) * v18 + as_f32(v38->f0x8_32)), 0, 32);
                v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                *(uint128_u *)local_a8 = v45;
                goto continue_b5;
            }
            v13 = v38;
        }
        v46 = v13->f0x0_64;
        v47 = v13->f0x8_32;
        *(uint32_u *)&local_98[12] = 0x3f800000;
        v48 = insert128(*(uint128_u *)local_98, (uint32_t)v46, 0, 32);
        v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), (uint32_t)(v46 >> 32), 0, 32);
        v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), v47, 0, 32);
        v45 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
        *(uint128_u *)local_98 = v45;
    continue_b5:
        v51 = (void *)(v8 + 16);
        v52 = *(uint128_u *)v51;
        v4 = v4 + 1;
        *(uint128_u *)v51 = ((v45 ^ v52) & *(uint128_u *)&g_1424f33c0) ^ v52;
    } while (v4 < v2);
    return a3;
}
