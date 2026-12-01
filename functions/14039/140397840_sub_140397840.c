/* sub_140397840 @ 0x140397840
 * 299 bytes, 26 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 2 loops, 3 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_140397840(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140397840 sub_140397840 (299 bytes)
// likely: the result (heuristic)
int32_t sub_140397840(void *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1;
    uint16_t v2, v4, v8, v9, v10, v11, v12, v13;
    uint32_t v3, v5, v6, v14;
    int32_t v7;

    *(uint16_u *)a2 = 0;
    v1 = *(ptr_u *)a1;
    v2 = *(uint16_u *)v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v5 = 0;
        v6 = 0;
        v3 = 0;
        for (;;) {
            if (v4 == 10 || v4 == 13) break;
            v7 = (uint32_t)a3 - 1;
            if (v7 < 1) break;
            v8 = v4;
            if (v5 == 0 && a4 == 0) {
                v9 = *(uint16_u *)v1;
                if (v9 == 47) {
                    v6 = *(uint16_u *)(v1 + 2) == v9 ? 1 : v6;
                }
                if (v4 == 124) goto L_b22;
                v8 = v9;
            }
            *(ptr_u *)a1 = v1 + 2;
            if (v6 == 0) {
                *(uint16_u *)a2 = v8;
                a2 = a2 + 2;
            }
            v1 = *(ptr_u *)a1;
            v10 = *(uint16_u *)v1;
            if (v10 == 0) {
                v3 = 1;
                break;
            }
            a3 = (uint32_t)v7;
            v5 = v5 ^ (v4 == 34);
            v3 = 1;
            v4 = v10;
        }
    }
    if (a4 != 0) {
        v11 = *(uint16_u *)v1;
        if (v11 != 13) {
            v12 = v11;
        } else {
            v1 = v1 + 2;
            *(ptr_u *)a1 = v1;
            v12 = *(uint16_u *)v1;
        }
        if (v12 != 10) goto L_b18;
        *(ptr_u *)a1 = v1 + 2;
        goto L_b18;
    }
    for (;;) {
    L_b22:
        v13 = *(uint16_u *)v1;
        if (v13 != 10 && v13 != 13 && v13 != 124) break;
        v1 = v1 + 2;
        *(ptr_u *)a1 = v1;
    }
L_b18:
    *(uint16_u *)a2 = 0;
    if (*(uint16_u *)*(uint64_u *)a1 != 0 || v3 != 0) {
        v14 = 1;
    } else {
        v14 = 0;
    }
    return v14;
}
