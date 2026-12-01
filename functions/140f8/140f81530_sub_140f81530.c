/* sub_140f81530 @ 0x140f81530
 * 551 bytes, 16 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f81747 __security_check_cookie
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_140f81530(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f81530 sub_140f81530 (551 bytes)
// likely: the result (heuristic)
int32_t sub_140f81530(void *a1, int32_t a2, void *a3, float a4, uint32_t a5, uint32_t a6)
{
    float v1, v2, v6, v7, v9, v10, v19, v20, v22;
    int64_t v3, v4;
    void *v5, *v11, *v16, *v23, *v24;
    uint64_t v8, v12, v13, v14, v17, v18, v21;
    uint32_t v15;
    uint8_t local_48[48];

    v1 = as_f32(a6);
    v2 = as_f32(a5);
    v3 = a2;
    if (a2 < 4) {
        v4 = 0;
    } else {
        v5 = a1 + 12;
        v4 = 0;
        do {
            v6 = v2 * *(float_u *)(v5 + 20);
            v7 = v2 * *(float_u *)(v5 + 8) + a4 * *(float_u *)v5 + v1;
            v8 = (uint64_t)local_48 + (v4 << 2);
            *(float_u *)v8 = a4 * *(float_u *)(v5 - 12) + v2 * *(float_u *)(v5 - 4) + v1;
            v9 = a4 * *(float_u *)(v5 + 12);
            *(float_u *)(v8 + 4) = v7;
            v10 = a4 * *(float_u *)(v5 + 24) + v2 * *(float_u *)(v5 + 32);
            *(float_u *)(v8 + 8) = v9 + v6 + v1;
            *(float_u *)(v8 + 12) = v10 + v1;
            v4 = v4 + 4;
            v5 = v5 + 48;
        } while (v4 < v3 - 3);
    }
    v11 = a1 + v4 * 12;
    while (v4 < v3) {
        *(float_u *)(local_48 + (v4 << 2)) = v2 * *(float_u *)(v11 + 8) + a4 * *(float_u *)v11 + v1;
        v4 = v4 + 1;
        v11 = v11 + 12;
    }
    if (a2 < 1) {
        return 0;
    }
    v12 = a2 - 1;
    v13 = v12 << 2;
    v14 = 0;
    v15 = 0;
    v16 = a1 + 8;
    v17 = v12 * 12;
    v18 = (uint32_t)a2;
    do {
        v19 = *(float_u *)(local_48 + v13);
        v20 = *(float_u *)(local_48 + v14);
        if ((v19 >= 0.0f) ^ (v20 >= 0.0f)) {
            v21 = v17 + (uint64_t)a1;
            v22 = v19 / (v19 - v20);
            *(float_u *)a3 = (*(float_u *)(v16 - 8) - *(float_u *)v21) * v22 + *(float_u *)v21;
            v23 = (void *)(v21 + 4);
            *(float_u *)(a3 + 4) = (*(float_u *)(v16 - 4) - *(float_u *)v23) * v22 + *(float_u *)v23;
            v24 = (void *)(v21 + 8);
            *(float_u *)(a3 + 8) = (*(float_u *)v16 - *(float_u *)v24) * v22 + *(float_u *)v24;
            v15 = v15 + 1;
            a3 = a3 + 12;
        }
        if (v20 >= 0.0f) {
            *(uint32_u *)a3 = *(uint32_u *)(v16 - 8);
            *(uint32_u *)(a3 + 4) = *(uint32_u *)(v16 - 4);
            *(uint32_u *)(a3 + 8) = *(uint32_u *)v16;
            v15 = v15 + 1;
            a3 = a3 + 12;
        }
        v13 = v14;
        v14 = v14 + 4;
        v17 = 0xfffffffffffffff8 - (uint64_t)a1 + (uint64_t)v16;
        v18 = v18 - 1;
        v16 = v16 + 12;
    } while (v18 != 0);
    return v15;
}
