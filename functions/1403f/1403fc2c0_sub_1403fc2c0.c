/* sub_1403fc2c0 @ 0x1403fc2c0
 * 1064 bytes, 28 blocks, 249 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fc3b0 floorf (import)
 *   0x1403fc40b floorf (import)
 *   0x1403fc468 floorf (import)
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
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
 *   signature: void sub_1403fc2c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fc2c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fc2c0_2) == 160, "");

struct s_1403fc2c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fc2c0_3) == 24, "");

// 0x1403fc2c0 sub_1403fc2c0 (1064 bytes)
// likely: that there is no result (heuristic)
void sub_1403fc2c0(uint64_t a1, void *a2, struct s_1403fc2c0_2 *a3, struct s_1403fc2c0_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v9, v12, v13, v19, v27, v32, v39, v40, v41;
    uint32_t v2, v17, v24, v34, v38;
    int32_t v3, v10, v14, v15, v16, v21, v22, v23, v25, v28, v29, v30, v31;
    uint64_t v7, v8, v33;
    uint128_t v11, v18, v20, v26, v35, v36, v37, v42, v43, v45;
    void *v44;
    uint8_t local_48[16];

    v1 = as_f32(a7);
    v2 = a8;
    v3 = a5;
    v4 = a3->f0x98_f32;
    if (v3 > 1) {
        if (*(uint32_u *)&g_1424f3460 == (uint32_t)v3 && *(uint32_u *)&g_1424f346c == v2) {
            v5 = *(float_u *)&g_1424f3468;
            if (!f32_unordered(v5, v4) && !f32_lessgreater(v5, v4)) {
                v6 = *(float_u *)&g_1424f3464;
                if (!f32_unordered(v6, v1) && !f32_lessgreater(v6, v1)) {
                    v7 = *(uint32_u *)&g_1424f3470;
                    v8 = *(uint32_u *)&g_1424f3474;
                    v9 = *(float_u *)&g_1424f3478;
                    goto L_b23;
                }
            }
        }
        *(float_u *)&g_1424f3468 = v4;
        *(uint32_u *)&g_1424f3460 = v3;
        *(uint32_u *)&g_1424f346c = v2;
        *(float_u *)&g_1424f3464 = v1;
        if (0.0f >= v1) {
            *(uint32_u *)&g_1424f3478 = 0;
            v7 = 0;
            v9 = 0.0f;
        } else {
            if (v2 == 0) {
                v10 = v3 - 1;
                if (!(v1 >= 1.0f)) {
                    v11 = v_sitof32x4((uint128_t)(uint32_t)v10);
                    v12 = as_f32((uint32_t)v11) * v1;
                    v13 = as_f32((uint32_t)floorf(insert128(v11, as_u32(v12), 0, 32), v1, 1.0f, v4) /* likely */);
                    v14 = f32_to_i32_trunc(v13);
                    v15 = v14 <= v10 ? v14 : v10;
                    v16 = v15 + 1;
                    v9 = v12 - v13;
                    v7 = (uint32_t)v15;
                    v8 = (uint32_t)(v16 <= v10 ? v16 : v10);
                } else {
                    v9 = 0.0f;
                    v7 = (uint32_t)v10;
                    v8 = (uint32_t)v10;
                }
                *(float_u *)&g_1424f3478 = v9;
                *(uint32_u *)&g_1424f3470 = v7;
                *(uint32_u *)&g_1424f3474 = v8;
                goto L_b23;
            }
            if (v1 >= 1.0f) {
                *(uint32_u *)&g_1424f3478 = 0;
                v7 = 0;
                v9 = 0.0f;
            } else {
                v17 = a3->f0x9c_32;
                v18 = v_sitof32x4((uint128_t)v17);
                v19 = as_f32((uint32_t)v18) * v1;
                v20 = floorf(insert128(v18, as_u32(v19), 0, 32), v1, 1.0f, v4) /* likely */;
                v21 = v17 - 1;
                v22 = f32_to_i32_trunc(as_f32((uint32_t)v20));
                v9 = v19 - as_f32((uint32_t)v20);
                v23 = v22 <= v21 ? v22 : v21;
                *(uint32_u *)&g_1424f3470 = v23;
                *(float_u *)&g_1424f3478 = v9;
                v24 = v23 + 1;
                *(uint32_u *)&g_1424f3474 = v24;
                if (v24 != v17) {
                    if (v17 == (uint32_t)v3) {
                        v7 = (uint32_t)v23;
                        v8 = v24;
                        goto L_b23;
                    }
                    v25 = v3 - 1;
                    v26 = v_sitof32x4((uint128_t)(uint32_t)v25);
                    v27 = as_f32((uint32_t)floorf((uint32_t)v21, v26) /* likely */);
                    v28 = f32_to_i32_trunc(v27);
                    v9 = v19 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v21)) * as_f32((uint32_t)v26) - v27;
                    v29 = v28 <= v25 ? v28 : v25;
                    *(uint32_u *)&g_1424f3470 = v29;
                    *(float_u *)&g_1424f3478 = v9;
                    v30 = v29 + 1;
                    v31 = v30 <= v25 ? v30 : v25;
                    *(uint32_u *)&g_1424f3474 = v31;
                    v7 = (uint32_t)v29;
                    v8 = (uint32_t)v31;
                    goto L_b23;
                }
                v7 = (uint32_t)(v3 - 1);
            }
        }
        *(uint32_u *)&g_1424f3474 = 0;
        *(uint32_u *)&g_1424f3470 = v7;
        v8 = 0;
    } else {
        v7 = 0;
        v9 = 0.0f;
        v8 = 0;
    }
L_b23:
    v32 = a4->f0xc_f32;
    v33 = v3 < 2 ? (uint64_t)0 : 24;
    v34 = *(uint32_u *)((void *)a4 + (int32_t)(v7 << 2) + v33);
    if ((uint32_t)v7 == (uint32_t)v8) {
        *(uint32_u *)&local_48[12] = 0x3f800000;
        v35 = insert128(*(uint128_u *)local_48, as_u32((float)(int32_t)((v34 & 0x3ff) - 511) / 511.0f * v32 + a4->f0x0_f32), 0, 32);
        v36 = insert128(v_shuffle32x4(v35, v35, 1, 0, 6, 7), as_u32((float)(int32_t)(((v34 >> 10) & 0x7ff) - 1023) / 1023.0f * a4->f0x10_f32 + a4->f0x4_f32), 0, 32);
        v37 = insert128(v_shuffle32x4(v36, v36, 2, 1, 4, 7), as_u32((float)(int32_t)((v34 >> 21) - 1023) / 1023.0f * a4->f0x14_f32 + a4->f0x8_f32), 0, 32);
    } else {
        *(uint32_u *)&local_48[12] = 0x3f800000;
        v38 = *(uint32_u *)((void *)a4 + ((int32_t)(v8 << 2) + v33));
        v39 = (float)(int32_t)((v34 & 0x3ff) - 511) / 511.0f * v32 + a4->f0x0_f32;
        v40 = (float)(int32_t)((v34 >> 21) - 1023) / 1023.0f * a4->f0x14_f32 + a4->f0x8_f32;
        v41 = (float)(int32_t)(((v34 >> 10) & 0x7ff) - 1023) / 1023.0f * a4->f0x10_f32 + a4->f0x4_f32;
        v42 = insert128(*(uint128_u *)local_48, as_u32(((float)(int32_t)((v38 & 0x3ff) - 511) / 511.0f * v32 + a4->f0x0_f32 - v39) * v9 + v39), 0, 32);
        v43 = insert128(v_shuffle32x4(v42, v42, 1, 0, 6, 7), as_u32(((float)(int32_t)(((v38 >> 10) & 0x7ff) - 1023) / 1023.0f * a4->f0x10_f32 + a4->f0x4_f32 - v41) * v9 + v41), 0, 32);
        v37 = insert128(v_shuffle32x4(v43, v43, 2, 1, 4, 7), as_u32(((float)(int32_t)((v38 >> 21) - 1023) / 1023.0f * a4->f0x14_f32 + a4->f0x8_f32 - v40) * v9 + v40), 0, 32);
    }
    v44 = a2 + 16;
    v45 = *(uint128_u *)v44;
    *(uint128_u *)v44 = ((v_shuffle32x4(v37, v37, 1, 2, 4, 7) ^ v45) & *(uint128_u *)&g_1424f33c0) ^ v45;
    return;
}
