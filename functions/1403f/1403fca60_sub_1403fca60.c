/* sub_1403fca60 @ 0x1403fca60
 * 873 bytes, 27 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403fcb53 floorf (import)
 *   0x1403fcba5 floorf (import)
 *   0x1403fcc0d floorf (import)
 *   0x1403fcc8a sub_1403963c0
 *   0x1403fccbc sub_1403963c0
 *   0x1403fcd53 sub_1403963c0
 * structure: 11 ifs, 0 switches, 0 loops, 6 gotos, 2 labels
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
 *   signature: void sub_1403fca60(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403fca60_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403fca60_2) == 160, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403fca60 sub_1403fca60 (873 bytes)
// likely: that there is no result (heuristic)
void sub_1403fca60(uint64_t a1, void *a2, struct s_1403fca60_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v7, v8, v10, v17, v18, v43, v44, v45;
    float v2, v4, v5, v6, v9, v12, v21, v27, v28, v32, v33, v34, v35, v36, v38;
    int32_t v3, v14, v15, v16, v19, v22, v23, v24, v25, v29, v30, v31;
    uint128_t v11, v13, v20, v26, v37, v39, v40, v41, v42, v46, v47, v48;
    uint8_t local_58[16];

    v1 = a8;
    v2 = as_f32(a7);
    v3 = a5;
    v4 = a3->f0x98_f32;
    if (v3 >= 2) {
        if (*(uint32_u *)&g_1424f3460 == (uint32_t)v3 && *(uint32_u *)&g_1424f346c == v1) {
            v5 = *(float_u *)&g_1424f3468;
            if (!f32_unordered(v5, v4) && !f32_lessgreater(v5, v4)) {
                v6 = *(float_u *)&g_1424f3464;
                if (!f32_unordered(v6, v2) && !f32_lessgreater(v6, v2)) {
                    v7 = *(uint32_u *)&g_1424f3470;
                    v8 = *(uint32_u *)&g_1424f3474;
                    v9 = *(float_u *)&g_1424f3478;
                    goto L_b21;
                }
            }
        }
        *(float_u *)&g_1424f3468 = v4;
        *(uint32_u *)&g_1424f3460 = v3;
        *(uint32_u *)&g_1424f346c = v1;
        *(float_u *)&g_1424f3464 = v2;
        if (!(0.0f >= v2)) {
            if (v1 != 0) {
                if (!(v2 >= 1.0f)) {
                    v10 = a3->f0x9c_32;
                    v11 = v_sitof32x4((uint128_t)v10);
                    v12 = as_f32((uint32_t)v11) * v2;
                    v13 = floorf(insert128(v11, as_u32(v12), 0, 32), v2, 1.0f, v4) /* likely */;
                    v14 = v10 - 1;
                    v15 = f32_to_i32_trunc(as_f32((uint32_t)v13));
                    v9 = v12 - as_f32((uint32_t)v13);
                    v16 = v15 <= v14 ? v15 : v14;
                    *(uint32_u *)&g_1424f3470 = v16;
                    *(float_u *)&g_1424f3478 = v9;
                    v17 = v16 + 1;
                    *(uint32_u *)&g_1424f3474 = v17;
                    if (v17 == v10) {
                        v18 = v3 - 1;
                        *(uint32_u *)&g_1424f3470 = v18;
                        v8 = 0;
                        v7 = v18;
                        goto L_b20;
                    }
                    if (v10 == (uint32_t)v3) {
                        v7 = v16;
                        v8 = v17;
                        goto L_b21;
                    }
                    v19 = v3 - 1;
                    v20 = v_sitof32x4((uint128_t)(uint32_t)v19);
                    v21 = as_f32((uint32_t)floorf((uint32_t)v14, v20) /* likely */);
                    v22 = f32_to_i32_trunc(v21);
                    v23 = v22 <= v19 ? v22 : v19;
                    *(uint32_u *)&g_1424f3470 = v23;
                    v24 = v23 + 1;
                    v9 = v12 / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * as_f32((uint32_t)v20) - v21;
                    v8 = v24 <= v19 ? v24 : v19;
                    v7 = v23;
                    *(float_u *)&g_1424f3478 = v9;
                    goto L_b20;
                }
                *(uint32_u *)&g_1424f3470 = 0;
                v9 = 0.0f;
                v8 = 0;
                v7 = 0;
            } else {
                v25 = v3 - 1;
                if (!(v2 >= 1.0f)) {
                    v26 = v_sitof32x4((uint128_t)(uint32_t)v25);
                    v27 = as_f32((uint32_t)v26) * v2;
                    v28 = as_f32((uint32_t)floorf(insert128(v26, as_u32(v27), 0, 32), v2, 1.0f, v4) /* likely */);
                    v29 = f32_to_i32_trunc(v28);
                    v30 = v29 <= v25 ? v29 : v25;
                    *(uint32_u *)&g_1424f3470 = v30;
                    v31 = v30 + 1;
                    v9 = v27 - v28;
                    v8 = v31 <= v25 ? v31 : v25;
                    v7 = v30;
                    *(float_u *)&g_1424f3478 = v9;
                    goto L_b20;
                }
                *(uint32_u *)&g_1424f3470 = v25;
                v9 = 0.0f;
                v8 = v25;
                v7 = v25;
            }
            *(float_u *)&g_1424f3478 = v9;
            *(uint32_u *)&g_1424f3474 = v8;
            goto L_b21;
        }
        *(uint32_u *)&g_1424f3470 = 0;
        v9 = 0.0f;
        v8 = 0;
        v7 = 0;
        *(float_u *)&g_1424f3478 = v9;
    L_b20:
        *(uint32_u *)&g_1424f3474 = v8;
    L_b21:
        if (v7 != v8) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5) /* likely */;
            v32 = *(float_u *)&g_1423e7980;
            v33 = *(float_u *)&g_1423e7984;
            v34 = *(float_u *)&g_1423e7988;
            sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5) /* likely */;
            v35 = *(float_u *)&g_1423e7980 - v32;
            v36 = *(float_u *)&g_1423e7984 - v33;
            v37 = *(uint128_u *)(a2 + 16);
            v38 = *(float_u *)&g_1423e7988 - v34;
            *(uint32_u *)&local_58[12] = 0x3f800000;
            v39 = insert128(*(uint128_u *)local_58, as_u32(v35 * v9 + v32), 0, 32);
            v40 = insert128(v_shuffle32x4(v39, v39, 1, 0, 6, 7), as_u32(v36 * v9 + v33), 0, 32);
            v41 = insert128(v_shuffle32x4(v40, v40, 2, 1, 4, 7), as_u32(v38 * v9 + v34), 0, 32);
            v42 = v37 ^ v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            *(uint128_u *)(a2 + 16) = (v42 & *(uint128_u *)&g_1424f33c0) ^ v37;
            return;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"%i: unknown or unsupported animation compression format", 5) /* likely */;
    v43 = *(uint32_u *)&g_1423e7980;
    v44 = *(uint32_u *)&g_1423e7984;
    v45 = *(uint32_u *)&g_1423e7988;
    v37 = *(uint128_u *)(a2 + 16);
    *(uint32_u *)&local_58[12] = 0x3f800000;
    v46 = insert128(*(uint128_u *)local_58, v43, 0, 32);
    v47 = insert128(v_shuffle32x4(v46, v46, 1, 0, 6, 7), v44, 0, 32);
    v48 = insert128(v_shuffle32x4(v47, v47, 2, 1, 4, 7), v45, 0, 32);
    v42 = v37 ^ v_shuffle32x4(v48, v48, 1, 2, 4, 7);
    *(uint128_u *)(a2 + 16) = (v42 & *(uint128_u *)&g_1424f33c0) ^ v37;
    return;
}
