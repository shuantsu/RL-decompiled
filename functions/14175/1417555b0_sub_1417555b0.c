/* sub_1417555b0 @ 0x1417555b0
 * 295 bytes, 19 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417555b0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417555b0 sub_1417555b0 (295 bytes)
// likely: the result (heuristic)
int32_t sub_1417555b0(void *a1, uint64_t a2)
{
    int32_t v1, v5, v7, v10;
    uint32_t v2;
    uint64_t v3, v6, v8, v9;
    void *v4;

    if ((int32_t)a2 < 2) {
        return 0;
    }
    if ((int32_t)a2 < 5) {
        v1 = 1;
        v2 = 0;
    } else {
        v3 = 0;
        v4 = a1 + 12;
        v5 = 1;
        v6 = 3;
        v2 = 0;
        do {
            if (*(float_u *)(a1 + v3) > *(float_u *)(v4 - 8)) {
                v3 = 0xfffffffffffffff8 - (uint64_t)a1 + (uint64_t)v4;
                v2 = v5;
            }
            if (*(float_u *)(a1 + v3) > *(float_u *)(v4 - 4)) {
                v3 = 0xfffffffffffffffc - (uint64_t)a1 + (uint64_t)v4;
                v2 = v6 - 1;
            }
            if (*(float_u *)(a1 + v3) > *(float_u *)v4) {
                v3 = (uint64_t)v4 - (uint64_t)a1;
                v2 = v6;
            }
            if (*(float_u *)(a1 + v3) > *(float_u *)(v4 + 4)) {
                v3 = 4 - (uint64_t)a1 + (uint64_t)v4;
                v2 = v6 + 1;
            }
            v7 = v5 + 4;
            v4 = v4 + 16;
            v5 = v7;
            v6 = (uint32_t)v6 + 4;
        } while (v5 < (int32_t)(a2 - 3));
        v1 = v7;
    }
    if (v1 >= (int32_t)a2) {
        return v2;
    }
    v8 = (int64_t)(int32_t)v2 << 2;
    v9 = (int64_t)v1 << 2;
    do {
        if (*(float_u *)(a1 + v8) > *(float_u *)(a1 + v9)) {
            v8 = v9;
            v2 = v1;
        }
        v10 = v1 + 1;
        v9 = v9 + 4;
        v1 = v10;
    } while (v1 < (int32_t)a2);
    return v2;
}
