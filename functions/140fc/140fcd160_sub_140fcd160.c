/* sub_140fcd160 @ 0x140fcd160
 * 994 bytes, 9 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fcd176 sub_140fc1090
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fcd160(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fcd160 sub_140fcd160 (994 bytes)
// likely: the result (heuristic)
uint64_t sub_140fcd160(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v26;
    float v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v29, v30, v31;
    void *v16, *v27, *v28;
    uint32_t local_d8;
    uint32_t local_d4;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;

    sub_140fc1090(a3 + 24, &local_d8);
    v1 = a2 << 2;
    v2 = v1 << 2;
    v3 = v2 + (uint64_t)a1;
    if ((uint64_t)a1 >= v3) {
        return v1;
    }
    v4 = as_f32(local_b8);
    v5 = as_f32(local_bc);
    v6 = as_f32(local_c0);
    v7 = as_f32(local_c4);
    v8 = as_f32(local_c8);
    v9 = as_f32(local_cc);
    v10 = as_f32(local_d0);
    v11 = as_f32(local_d4);
    v12 = as_f32(local_d8);
    if (v2 >= 64) {
        v1 = (uint64_t)a4 - (uint64_t)a1;
        do {
            v13 = *(float_u *)a1;
            v14 = *(float_u *)(a1 + 4);
            v15 = *(float_u *)(a1 + 8);
            *(float_u *)a4 = v13 * v12 + v14 * v9 + v15 * v6;
            v16 = a1 + v1;
            *(float_u *)(v16 + 4) = v13 * v11 + v14 * v8 + v15 * v5;
            *(float_u *)(v16 + 8) = v13 * v10 + v14 * v7 + v15 * v4;
            v17 = *(float_u *)(a1 + 16);
            v18 = *(float_u *)(a1 + 20);
            v19 = *(float_u *)(a1 + 24);
            *(float_u *)(v16 + 16) = v17 * v12 + v18 * v9 + v19 * v6;
            *(float_u *)(v16 + 20) = v18 * v8 + v17 * v11 + v19 * v5;
            *(float_u *)(v16 + 24) = v18 * v7 + v17 * v10 + v19 * v4;
            v20 = *(float_u *)(a1 + 32);
            v21 = *(float_u *)(a1 + 36);
            v22 = *(float_u *)(a1 + 40);
            *(float_u *)(v16 + 32) = v21 * v9 + v20 * v12 + v22 * v6;
            *(float_u *)(v16 + 36) = v21 * v8 + v20 * v11 + v22 * v5;
            *(float_u *)(v16 + 40) = v21 * v7 + v20 * v10 + v22 * v4;
            v23 = *(float_u *)(a1 + 48);
            v24 = *(float_u *)(a1 + 52);
            v25 = *(float_u *)(a1 + 56);
            a4 = a4 + 64;
            *(float_u *)(v16 + 48) = v9 * v24 + v23 * v12 + v25 * v6;
            *(float_u *)(v16 + 52) = v8 * v24 + v11 * v23 + v5 * v25;
            *(float_u *)(v16 + 56) = v7 * v24 + v10 * v23 + v4 * v25;
            a1 = a1 + 64;
        } while ((uint64_t)a1 < v3 - 48);
        if ((uint64_t)a1 >= v3) {
            return v1;
        }
    }
    v26 = (uint64_t)a1 - (uint64_t)a4 - 8;
    v27 = a4 + 8;
    v28 = a1 + 8;
    for (;;) {
        v29 = *(float_u *)(v27 + v26);
        v30 = *(float_u *)(v28 - 4);
        v31 = *(float_u *)v28;
        *(float_u *)(v27 - 8) = v29 * v12 + v30 * v9 + v31 * v6;
        *(float_u *)(v27 - 4) = v30 * v8 + v29 * v11 + v31 * v5;
        *(float_u *)v27 = v30 * v7 + v29 * v10 + v31 * v4;
        v27 = v27 + 16;
        v1 = v26 + (uint64_t)v27;
        if (v1 >= v3) {
            return v1;
        }
        v28 = v28 + 16;
    }
}
