/* sub_141765890 @ 0x141765890
 * 811 bytes, 18 blocks, 204 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb7a0
 * calls:
 *   0x1417658fe void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14176596b rand (import)
 *   0x14176598b rand (import)
 *   0x1417659a3 rand (import)
 *   0x141765a65 rand (import)
 *   0x141765a7d rand (import)
 *   0x141765a95 rand (import)
 *   0x141765b49 sub_141765bc0
 *   0x141765b78 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141765b87 __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141765890(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765bc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141765bc0_1; /* likely: accessed elsewhere (types.h) */

struct s_141765bc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141765890 sub_141765890 (811 bytes)
// likely: the result (heuristic)
int8_t sub_141765890(struct s_141765bc0_0 *a1, struct s_141765bc0_1 *a2, uint32_t a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v9, v12, v14, v16, v17, v18, v19, v20, v21;
    uint32_t v8, v27;
    uint64_t v10, v11, v13, v15, v24, v25, v26;
    uint128_t v22, v23;
    uint64_t local_d8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint32_t local_a8;

    local_b8 = 0xfffffffffffffffe;
    local_d8 = (uint64_t)AK__TempAlloc__DumpTempAllocsToFile;
    eh_vector_constructor_iterator(local_b0, 12, 3, sub_1402d4060);
    if (a3 != 0) {
        if (a3 != 1) {
            if (a3 != 2) {
                if (a3 == 3) {
                    v1 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f;
                    *(float_u *)local_b0 = v1;
                    v2 = (float)(int64_t)(uint64_t)(uint32_t)rand(v1) /* likely */ * 3.051851e-5f;
                    *(float_u *)&local_b0[4] = v2;
                    v3 = (float)(int64_t)(uint64_t)(uint32_t)rand(v2) /* likely */ * 3.051851e-5f;
                    v4 = *(float_u *)local_b0 + -0.5f;
                    *(float_u *)local_b0 = v4;
                    v5 = *(float_u *)&local_b0[4] + -0.5f;
                    *(float_u *)&local_b0[4] = v5;
                    v6 = v3 + -0.5f;
                    local_a8 = as_u32(v6);
                    v7 = v5 * v5 + v4 * v4 + v6 * v6;
                    if (!f32_lessgreater(v7, 0.0f)) {
                        v8 = 1;
                        goto L_b15;
                    }
                    v9 = 1.0f / f32_sqrt(v7);
                    *(float_u *)local_b0 = v4 * v9;
                    *(float_u *)&local_b0[4] = v5 * v9;
                    local_a8 = as_u32(v6 * v9);
                    v8 = 1;
                    goto L_b15;
                }
                v10 = (uint64_t)&local_a8;
                v11 = 3;
                do {
                    v12 = (float)(int64_t)(uint64_t)(uint32_t)rand() /* likely */ * 3.051851e-5f;
                    v13 = v10 - 8;
                    *(float_u *)v13 = v12;
                    v14 = (float)(int64_t)(uint64_t)(uint32_t)rand(v12) /* likely */ * 3.051851e-5f;
                    v15 = v10 - 4;
                    *(float_u *)v15 = v14;
                    v16 = (float)(int64_t)(uint64_t)(uint32_t)rand(v14) /* likely */ * 3.051851e-5f;
                    *(float_u *)v10 = v16;
                    v17 = *(float_u *)v13 - 0.5f;
                    *(float_u *)v13 = v17;
                    v18 = *(float_u *)v15 - 0.5f;
                    *(float_u *)v15 = v18;
                    v19 = v16 - 0.5f;
                    *(float_u *)v10 = v19;
                    v20 = v17 * v17 + v18 * v18 + v19 * v19;
                    if (f32_lessgreater(v20, 0.0f)) {
                        v21 = 1.0f / f32_sqrt(v20);
                        *(float_u *)v13 = v17 * v21;
                        *(float_u *)v15 = v18 * v21;
                        *(float_u *)v10 = v19 * v21;
                    }
                    v10 = v10 + 12;
                    v11 = v11 - 1;
                } while (v11 != 0);
                v8 = 3;
                goto L_b15;
            }
            local_c0 = 0x3f800000;
            v22 = 0;
            v23 = 0;
        } else {
            local_c0 = 0;
            v22 = 0;
            v23 = 0x3f800000;
        }
    } else {
        local_c0 = a3;
        v22 = 0x3f800000;
        v23 = 0;
    }
    *(uint64_u *)local_b0 = v_shuffle32x4(v22, v23, 0, 4, 1, 5);
    local_a8 = local_c0;
    v8 = 1;
L_b15:
    v24 = (uint64_t)local_b0;
    v25 = 0;
    v26 = v8;
    for (;;) {
        v27 = ((uint8_t)sub_141765bc0(a1, a2, v24) & 1) == 0 ? (uint32_t)v25 : (uint32_t)(v25 + 1);
        if (v26 != 1) {
            v24 = v24 + 12;
            v25 = v27;
            v26 = v26 - 1;
        } else {
            break;
        }
    }
    eh_vector_destructor_iterator(local_b0, (uint32_t)(v26 + 11), (uint32_t)(v26 + 2), AK__TempAlloc__DumpTempAllocsToFile);
    return v27 << 1 > v8;
}
