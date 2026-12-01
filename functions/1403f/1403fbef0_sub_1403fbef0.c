/* sub_1403fbef0 @ 0x1403fbef0
 * 975 bytes, 26 blocks, 235 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fc0a5 floorf (import)
 *   0x1403fc0f7 floorf (import)
 *   0x1403fc161 floorf (import)
 * structure: 11 ifs, 0 switches, 0 loops, 6 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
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
 *   signature: v128@xmm0 sub_1403fbef0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fbef0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fbef0_2) == 160, "");

// 0x1403fbef0 sub_1403fbef0 (975 bytes)
// likely: the result (heuristic)
uint128_t sub_1403fbef0(uint64_t a1, void *a2, struct s_1403fbef0_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v4, v5, v6, v9, v12, v13, v20, v29, v36, v37, v38, v41;
    uint32_t v2, v7, v18, v25, v26;
    int32_t v3, v10, v14, v15, v16, v17, v22, v23, v24, v27, v30, v31, v32, v33;
    uint64_t v8, v34, v35, v46, v47;
    uint128_t v11, v19, v21, v28, v39, v40, v42, v43, v45, v48, v49;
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
            *(uint32_u *)&local_48[12] = 0x3f800000;
            v34 = (int32_t)(v7 * 12) + (uint64_t)a4;
            v35 = (int32_t)((uint32_t)(v8 * 3) << 2) + (uint64_t)a4;
            v36 = (float)(int32_t)((uint32_t)*(uint16_u *)v34 - 0x7fff) / 32767.0f * 128.0f;
            v37 = (float)(int32_t)((uint32_t)*(uint16_u *)(v34 + 2) - 0x7fff) / 32767.0f * 128.0f;
            v38 = (float)(int32_t)((uint32_t)*(uint16_u *)(v34 + 4) - 0x7fff) / 32767.0f * 128.0f;
            v39 = insert128(*(uint128_u *)local_48, as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)v35 - 0x7fff) / 32767.0f * 128.0f - v36) * v9 + v36), 0, 32);
            v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(((float)(int32_t)((uint32_t)*(uint16_u *)(v35 + 2) - 0x7fff) / 32767.0f * 128.0f - v37) * v9 + v37), 0, 32);
            v41 = ((float)(int32_t)((uint32_t)*(uint16_u *)(v35 + 4) - 0x7fff) / 32767.0f * 128.0f - v38) * v9 + v38;
            v42 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v41), 0, 32);
            v43 = (uint128_t)as_u32(v41);
            v44 = a2 + 16;
            v45 = *(uint128_u *)v44;
            *(uint128_u *)v44 = ((v_shuffle32x4(v42, v42, 1, 2, 4, 7) ^ v45) & *(uint128_u *)&g_1424f33c0) ^ v45;
            return v43;
        }
        v46 = v7;
    } else {
        v46 = 0;
    }
    *(uint32_u *)&local_48[12] = 0x3f800000;
    v47 = (int32_t)((uint32_t)(v46 * 3) << 2) + (uint64_t)a4;
    v48 = insert128(*(uint128_u *)local_48, as_u32((float)(int32_t)((uint32_t)*(uint16_u *)v47 - 0x7fff) / 32767.0f * 128.0f), 0, 32);
    v49 = insert128(v_shuffle32x4(v48, v48, 1, 0, 6, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)(v47 + 2) - 0x7fff) / 32767.0f * 128.0f), 0, 32);
    v42 = insert128(v_shuffle32x4(v49, v49, 2, 1, 4, 7), as_u32((float)(int32_t)((uint32_t)*(uint16_u *)(v47 + 4) - 0x7fff) / 32767.0f * 128.0f), 0, 32);
    v43 = 0x43000000;
    v44 = a2 + 16;
    v45 = *(uint128_u *)v44;
    *(uint128_u *)v44 = ((v_shuffle32x4(v42, v42, 1, 2, 4, 7) ^ v45) & *(uint128_u *)&g_1424f33c0) ^ v45;
    return v43;
}
