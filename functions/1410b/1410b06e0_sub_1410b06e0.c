/* sub_1410b06e0 @ 0x1410b06e0
 * 528 bytes, 10 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b06ff sub_1410b0600
 *   0x1410b08d0 sub_1410b0b90
 * structure: 5 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f24570 g_141f24570 read|addr|indexed 4
 * interface:
 *   signature: void sub_1410b06e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b06e0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410b06e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b06e0_0) == 24, "");

// 0x1410b06e0 sub_1410b06e0 (528 bytes)
// likely: that there is no result (heuristic)
void sub_1410b06e0(struct s_1410b06e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v9, v13, v14, v20, v21, v27, v29, v35;
    float v3, v6, v7, v10, v12, v15, v16, v18, v22, v23, v25, v28, v30, v33, v36;
    void *v4, *v5, *v19, *v26, *v31, *v32;
    uint16_t v8, v24, v34;
    uint32_t v11, v17;

    sub_1410b0600(a1, a2, a3 << 1);
    v1 = a1->f0x10_32;
    v2 = (uint64_t)a2 + ((uint64_t)a3 << 2);
    v3 = a1->f0x14_f32;
    if ((uint64_t)a2 < v2) {
        if (a3 < 4) {
            v4 = (void *)v2;
            v5 = a2;
            v6 = v3;
        } else {
            v4 = (void *)v2;
            v6 = v3;
            v5 = a2;
            do {
                v7 = *(float_u *)v4;
                v8 = v1 + 1;
                v9 = (uint64_t)a1 + ((int64_t)*(int32_u *)(g_141f24570 + ((uint64_t)((-(uint32_t)v8 & v8) * 0x77cb531) >> 27 << 2)) << 2) + 24;
                v10 = v6 - *(float_u *)v9;
                *(float_u *)v9 = v7;
                v11 = (uint16_t)(v8 + 1);
                v12 = v10 + v7;
                v13 = *(int32_u *)(g_141f24570 + ((uint64_t)((-v11 & v11) * 0x77cb531) >> 27 << 2));
                *(float_u *)v5 = (v12 + *(float_u *)v5) * 0.14705883f;
                v14 = (uint64_t)a1 + (v13 << 2) + 24;
                v15 = v12 - *(float_u *)v14;
                v16 = *(float_u *)(v4 + 4);
                *(float_u *)v14 = v16;
                v17 = (uint16_t)(v8 + 2);
                v18 = v15 + v16;
                v19 = v5 + 4;
                v20 = *(int32_u *)(g_141f24570 + ((uint64_t)((-v17 & v17) * 0x77cb531) >> 27 << 2));
                *(float_u *)v19 = (v18 + *(float_u *)v19) * 0.14705883f;
                v21 = (uint64_t)a1 + (v20 << 2) + 24;
                v22 = v18 - *(float_u *)v21;
                v23 = *(float_u *)(v4 + 8);
                *(float_u *)v21 = v23;
                v24 = v8 + 3;
                v25 = v22 + v23;
                v26 = v5 + 8;
                v27 = *(int32_u *)(g_141f24570 + ((uint64_t)((-(uint32_t)v24 & v24) * 0x77cb531) >> 27 << 2));
                *(float_u *)v26 = (v25 + *(float_u *)v26) * 0.14705883f;
                v28 = *(float_u *)(v4 + 12);
                v4 = v4 + 16;
                v29 = (uint64_t)a1 + (v27 << 2) + 24;
                v30 = v25 - *(float_u *)v29;
                *(float_u *)v29 = v28;
                v3 = v30 + v28;
                v6 = v3;
                v31 = v5 + 12;
                *(float_u *)v31 = (v3 + *(float_u *)v31) * 0.14705883f;
                v5 = v5 + 16;
                v1 = v24;
            } while ((uint64_t)v5 < v2 - 12);
            if ((uint64_t)v5 >= v2) {
                v1 = v24;
                goto L_b7;
            }
            v1 = v24;
        }
        v32 = v5;
        for (;;) {
            v33 = *(float_u *)(v4 - (uint64_t)v5 + (uint64_t)v32);
            v34 = v1 + 1;
            v35 = (uint64_t)a1 + ((int64_t)*(int32_u *)(g_141f24570 + ((uint64_t)((-(uint32_t)v34 & v34) * 0x77cb531) >> 27 << 2)) << 2) + 24;
            v36 = v6 - *(float_u *)v35;
            *(float_u *)v35 = v33;
            v3 = v36 + v33;
            *(float_u *)v32 = (v3 + *(float_u *)v32) * 0.14705883f;
            v32 = v32 + 4;
            if ((uint64_t)v32 < v2) {
                v1 = v34;
                v6 = v3;
            } else {
                v1 = v34;
                break;
            }
        }
    L_b7:;
    }
    sub_1410b0b90((void *)a1 + 4, a2, a3);
    a1->f0x14_f32 = v3;
    a1->f0x10_32 = v1;
    return;
}
