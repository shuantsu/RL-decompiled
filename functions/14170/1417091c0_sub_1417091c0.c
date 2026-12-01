/* sub_1417091c0 @ 0x1417091c0
 * 240 bytes, 24 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1417091c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1417091c0 sub_1417091c0 (240 bytes)
// likely: the result (heuristic)
int8_t sub_1417091c0(void *a1, void *a2, void *a3, void *a4)
{
    uint8_t v1, v2, v4, v6, v7, v9, v10, v12;
    uint32_t v3, v8, v11;
    void *v5;

    v1 = *(uint8_t *)a1;
    v2 = v1;
    v3 = 255;
    while (v2 != 0) {
        if (v2 == 61) break;
        if (v3 == 0) break;
        a1 = a1 + 1;
        *(uint8_t *)a2 = v2;
        a2 = a2 + 1;
        v4 = *(uint8_t *)a1;
        v2 = v4;
        v3 = v3 - 1;
    }
    *(uint8_t *)a2 = 0;
    v5 = a1 + 1;
    if (*(uint8_t *)a1 != 61) {
        return 0;
    }
    if (*(uint8_t *)v5 != 34) {
        v6 = 0;
    } else {
        v5 = a1 + 2;
        v6 = 1;
    }
    v7 = *(uint8_t *)v5;
    v8 = 1023;
    v9 = v7;
    v10 = 0;
    while (v9 != 0) {
        v11 = v8 - 1;
        if (v8 == 0) break;
        if (v9 == 10) {
            v8 = 0;
        } else if (v9 == 13) {
            v8 = 0;
        } else {
            if (v9 == 34) {
                if (v10 == 0 && v6 != 0) {
                    v8 = 0;
                    goto continue_b19;
                }
            } else if (v9 == 44) {
                if (v6 == 0) {
                    v8 = 0;
                    goto continue_b19;
                }
            } else if (v9 == 92 && v10 == 0) {
                *(uint8_t *)a3 = v9;
                v8 = v11;
                v10 = 1;
                a3 = a3 + 1;
                goto continue_b19;
            }
            *(uint8_t *)a3 = v9;
            v8 = v11;
            v10 = 0;
            a3 = a3 + 1;
        }
    continue_b19:
        v5 = v5 + 1;
        v12 = *(uint8_t *)v5;
        v9 = v12;
    }
    *(uint8_t *)a3 = 0;
    *(ptr_u *)a4 = v5;
    return 1;
}
