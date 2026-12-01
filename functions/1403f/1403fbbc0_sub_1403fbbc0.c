/* sub_1403fbbc0 @ 0x1403fbbc0
 * 815 bytes, 26 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fbd32 floorf (import)
 *   0x1403fbd84 floorf (import)
 *   0x1403fbdee floorf (import)
 * structure: 11 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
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
 *   signature: void sub_1403fbbc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fbbc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fbbc0_2) == 160, "");

// 0x1403fbbc0 sub_1403fbbc0 (815 bytes)
// likely: that there is no result (heuristic)
void sub_1403fbbc0(uint64_t a1, void *a2, struct s_1403fbbc0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v9, v12, v13, v20, v29;
    uint32_t v2, v7, v18, v25, v26, v47;
    int32_t v3, v10, v14, v15, v16, v17, v22, v23, v24, v27, v30, v31, v32, v33;
    uint64_t v8, v35, v36, v37, v38, v44, v45, v46;
    uint128_t v11, v19, v21, v28, v34, v40, v41, v42, v43, v48, v49, v50;
    void *v39;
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
        if (!(0.0f >= v1)) {
            if (v2 == 0) {
                v10 = v3 - 1;
                if (!(v1 >= 1.0f)) {
                    v11 = v_sitof32x4((uint128_t)(uint32_t)v10);
                    v12 = as_f32((uint32_t)v11) * v1;
                    v13 = as_f32((uint32_t)floorf(insert128(v11, as_u32(v12), 0, 32), v1, 1.0f, v4) /* likely */);
                    v14 = f32_to_i32_trunc(v13);
                    v15 = v14 <= v10 ? v14 : v10;
                    *(uint32_u *)&g_1424f3470 = v15;
                    v16 = v15 + 1;
                    v17 = v16 <= v10 ? v16 : v10;
                    *(uint32_u *)&g_1424f3474 = v17;
                    v9 = v12 - v13;
                    v7 = v15;
                    v8 = (uint32_t)v17;
                    *(float_u *)&g_1424f3478 = v9;
                    goto L_b23;
                }
                *(uint32_u *)&g_1424f3470 = v10;
                *(uint32_u *)&g_1424f3474 = v10;
                v9 = 0.0f;
                v7 = v10;
                v8 = (uint32_t)v10;
                *(float_u *)&g_1424f3478 = v9;
                goto L_b23;
            }
            if (!(v1 >= 1.0f)) {
                v18 = a3->f0x9c_32;
                v19 = v_sitof32x4((uint128_t)v18);
                v20 = as_f32((uint32_t)v19) * v1;
                v21 = floorf(insert128(v19, as_u32(v20), 0, 32), v1, 1.0f, v4) /* likely */;
                v22 = v18 - 1;
                v23 = f32_to_i32_trunc(as_f32((uint32_t)v21));
                v9 = v20 - as_f32((uint32_t)v21);
                v24 = v23 <= v22 ? v23 : v22;
                *(uint32_u *)&g_1424f3470 = v24;
                *(float_u *)&g_1424f3478 = v9;
                v25 = v24 + 1;
                *(uint32_u *)&g_1424f3474 = v25;
                if (v25 == v18) {
                    v26 = v3 - 1;
                    *(uint32_u *)&g_1424f3470 = v26;
                    *(uint32_u *)&g_1424f3474 = 0;
                    v7 = v26;
                    v8 = 0;
                    goto L_b23;
                }
                if (v18 == (uint32_t)v3) {
                    v7 = v24;
                    v8 = v25;
                    goto L_b23;
                }
                v27 = v3 - 1;
                v28 = v_sitof32x4((uint128_t)(uint32_t)v27);
                v29 = as_f32((uint32_t)floorf((uint32_t)v22, v28) /* likely */);
                v30 = f32_to_i32_trunc(v29);
                v31 = v30 <= v27 ? v30 : v27;
                *(uint32_u *)&g_1424f3470 = v31;
                v32 = v31 + 1;
                v33 = v32 <= v27 ? v32 : v27;
                *(uint32_u *)&g_1424f3474 = v33;
                v9 = v20 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v22)) * as_f32((uint32_t)v28) - v29;
                v7 = v31;
                v8 = (uint32_t)v33;
                *(float_u *)&g_1424f3478 = v9;
                goto L_b23;
            }
        }
        *(uint32_u *)&g_1424f3470 = 0;
        *(uint32_u *)&g_1424f3474 = 0;
        v9 = 0.0f;
        v7 = 0;
        v8 = 0;
        *(float_u *)&g_1424f3478 = v9;
    L_b23:
        if (v7 != (uint32_t)v8) {
            v34 = *(uint128_u *)(a2 + 16);
            *(uint32_u *)&local_48[12] = 0x3f800000;
            v35 = (int32_t)(v7 * 12) + (uint64_t)a4;
            v36 = *(uint64_u *)v35;
            v37 = (int32_t)((uint32_t)(v8 * 3) << 2) + (uint64_t)a4;
            v38 = *(uint64_u *)v37;
            *(uint64_u *)local_48 = v38;
            v39 = (void *)(v35 + 8);
            v40 = insert128(*(uint128_u *)local_48, as_u32((as_f32((uint32_t)v38) - as_f32((uint32_t)v36)) * v9 + as_f32((uint32_t)v36)), 0, 32);
            v41 = insert128(v_shuffle32x4(v40, v40, 1, 0, 6, 7), as_u32((as_f32((uint32_t)(v38 >> 32)) - as_f32((uint32_t)(v36 >> 32))) * v9 + as_f32((uint32_t)(v36 >> 32))), 0, 32);
            v42 = insert128(v_shuffle32x4(v41, v41, 2, 1, 4, 7), as_u32((*(float_u *)(v37 + 8) - *(float_u *)v39) * v9 + *(float_u *)v39), 0, 32);
            v43 = v34 ^ v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            *(uint128_u *)(a2 + 16) = (v43 & *(uint128_u *)&g_1424f33c0) ^ v34;
            return;
        }
        v44 = v7;
    } else {
        v44 = 0;
    }
    v34 = *(uint128_u *)(a2 + 16);
    *(uint32_u *)&local_48[12] = 0x3f800000;
    v45 = (int32_t)((uint32_t)(v44 * 3) << 2) + (uint64_t)a4;
    v46 = *(uint64_u *)v45;
    v47 = *(uint32_u *)(v45 + 8);
    *(uint64_u *)local_48 = v46;
    v48 = insert128(*(uint128_u *)local_48, (uint32_t)v46, 0, 32);
    v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), (uint32_t)(v46 >> 32), 0, 32);
    v50 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), v47, 0, 32);
    v43 = v34 ^ v_shuffle32x4(v50, v50, 1, 2, 4, 7);
    *(uint128_u *)(a2 + 16) = (v43 & *(uint128_u *)&g_1424f33c0) ^ v34;
    return;
}
