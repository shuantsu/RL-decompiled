/* sub_140405300 @ 0x140405300
 * 1099 bytes, 30 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040546e floorf (import)
 *   0x1404054cb floorf (import)
 *   0x14040553a sub_1403963c0
 *   0x14040556c sub_1403963c0
 *   0x14040560d floorf (import)
 *   0x140405674 sub_1403963c0
 * structure: 13 ifs, 0 switches, 1 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141b82410 u"%i: unknown or unsupported animation compression format"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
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
 *   signature: i64@rax sub_140405300(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140405300_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint32_t f0x800_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140405300_2) == 2052, "");

struct s_140405300_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[104];
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140405300_3) == 272, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140405300 sub_140405300 (1099 bytes)
// likely: the result (heuristic)
void *sub_140405300(uint64_t a1, void *a2, struct s_140405300_2 *a3, struct s_140405300_3 *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v12, v13, v20, v26, v32, v43, v44, v45;
    int32_t v2, v9, v15, v17, v18, v19, v23, v24, v25, v27, v29, v30, v31;
    float v3, v6, v10, v11, v14, v16, v21, v28, v33, v34, v35, v36, v37, v38;
    int64_t v4;
    void *v5, *v49;
    uint64_t v7, v8;
    uint128_t v22, v39, v40, v41, v42, v46, v47, v48, v50;
    uint8_t local_c8[16];
    uint8_t local_b8[16];

    v1 = a6;
    v2 = a3->f0x800_32;
    v3 = as_f32(a5) / a4->f0x98_f32;
    if (v2 < 1) {
        return a2;
    }
    v4 = 0;
    do {
        v5 = (void *)a3 + (v4 << 3);
        v6 = a4->f0x98_f32;
        v7 = ((int64_t)*(int32_u *)v5 << 5) + *(uint64_u *)a2;
        v8 = (int32_t)(*(uint32_u *)(v5 + 4) << 2);
        v9 = *(uint32_u *)(a4->f0x108_64 + (v8 << 2) + 4);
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
                        v16 = as_f32((uint32_t)floorf(v8, v6) /* likely */);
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
                    v22 = floorf(v8, v6) /* likely */;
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
                        v28 = as_f32((uint32_t)floorf((uint32_t)v25, (uint32_t)v23) /* likely */);
                        v29 = f32_to_i32_trunc(v28);
                        v14 = v21 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v23)) * as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v27)) - v28;
                        v30 = v29 <= v27 ? v29 : v27;
                        *(uint32_u *)&g_1424f3470 = v30;
                        *(float_u *)&g_1424f3478 = v14;
                        v31 = v30 + 1;
                        v13 = v31 <= v27 ? v31 : v27;
                        v12 = v30;
                        *(uint32_u *)&g_1424f3474 = v13;
                    } else {
                        v32 = v9 - 1;
                        *(uint32_u *)&g_1424f3470 = v32;
                        v13 = 0;
                        v12 = v32;
                        *(uint32_u *)&g_1424f3474 = v13;
                    }
                    goto L_b21;
                }
            }
            *(uint32_u *)&g_1424f3478 = 0;
            *(uint32_u *)&g_1424f3470 = 0;
            *(uint32_u *)&g_1424f3474 = 0;
            v12 = 0;
            v13 = 0;
            v14 = 0.0f;
        L_b21:
            if (v12 != v13) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4) /* likely */;
                v33 = *(float_u *)&g_1423e7980;
                v34 = *(float_u *)&g_1423e7984;
                v35 = *(float_u *)&g_1423e7988;
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4) /* likely */;
                v36 = *(float_u *)&g_1423e7980 - v33;
                v37 = *(float_u *)&g_1423e7984 - v34;
                v38 = *(float_u *)&g_1423e7988 - v35;
                *(uint32_u *)&local_c8[12] = 0x3f800000;
                v39 = insert128(*(uint128_u *)local_c8, as_u32(v36 * v14 + v33), 0, 32);
                v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(v37 * v14 + v34), 0, 32);
                v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v38 * v14 + v35), 0, 32);
                v42 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
                *(uint128_u *)local_c8 = v42;
                goto continue_b27;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 4) /* likely */;
        v43 = *(uint32_u *)&g_1423e7980;
        v44 = *(uint32_u *)&g_1423e7984;
        v45 = *(uint32_u *)&g_1423e7988;
        *(uint32_u *)&local_b8[12] = 0x3f800000;
        v46 = insert128(*(uint128_u *)local_b8, v43, 0, 32);
        v47 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), v44, 0, 32);
        v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), v45, 0, 32);
        v42 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
        *(uint128_u *)local_b8 = v42;
    continue_b27:
        v49 = (void *)(v7 + 16);
        v50 = *(uint128_u *)v49;
        v4 = v4 + 1;
        *(uint128_u *)v49 = ((v42 ^ v50) & *(uint128_u *)&g_1424f33c0) ^ v50;
    } while (v4 < v2);
    return a2;
}
