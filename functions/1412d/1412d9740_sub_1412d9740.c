/* sub_1412d9740 @ 0x1412d9740
 * 463 bytes, 30 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9754 __chkstk
 *   0x1412d97bf (indirect)
 *   0x1412d98ca (indirect)
 * structure: 15 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9740 sub_1412d9740 (463 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412d9740(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v4, v6, v8, v9, v10, v11, v12, v15;
    void *v2, *v3, *v5, *v7, *v13, *v14;

    v1 = a6;
    v2 = (void *)a5;
    if (a3 == 0) {
        return;
    }
    __chkstk();
    if (a3 < 16) {
        v3 = a2;
        a2 = v2;
    } else {
        v4 = a3 >> 4;
        v5 = v2;
        v6 = v4;
        for (;;) {
            v7 = a1;
            v8 = 2;
            do {
                *(uint64_u *)(a2 - (uint64_t)a1 + (uint64_t)v7) = *(uint64_u *)(v5 - (uint64_t)a1 + (uint64_t)v7) ^ *(uint64_u *)v7;
                v7 = v7 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
            ((fn_t)v1)(a2, a2, a4) /* likely */;
            a1 = a1 + 16;
            v3 = a2 + 16;
            if (v6 != 1) {
                v5 = a2;
                a2 = v3;
                v6 = v6 - 1;
            } else {
                break;
            }
        }
        a3 = a3 + v4 * 0xfffffffffffffff0;
    }
    if (a3 != 0) {
        for (;;) {
            v9 = (uint64_t)v3 - (uint64_t)a1;
            v10 = 0;
            do {
                if (v10 < a3) {
                    v11 = v10 + (uint64_t)a1;
                    *(uint8_t *)(v9 + v11) = *(uint8_t *)(a2 - (uint64_t)a1 + v11) ^ *(uint8_t *)v11;
                    if (1 - (uint64_t)a1 + v11 >= a3) {
                        v10 = v10 + 1;
                    } else {
                        v12 = v10 + (uint64_t)a2;
                        v13 = v3 + v10;
                        *(uint8_t *)(v13 + 1) = *(uint8_t *)(v11 + 1) ^ *(uint8_t *)(v12 + 1);
                        if (2 - (uint64_t)a1 + v11 >= a3) {
                            v10 = v10 + 2;
                        } else {
                            *(uint8_t *)(v13 + 2) = *(uint8_t *)(v11 + 2) ^ *(uint8_t *)(v12 + 2);
                            if (3 - (uint64_t)a1 + v11 < a3) goto continue_1412d986b;
                            v10 = v10 + 3;
                        }
                    }
                }
                if (v10 > 15) break;
                v14 = v3 + v10;
                v15 = 16 - v10;
                for (;;) {
                    *(uint8_t *)v14 = *(uint8_t *)(a2 - (uint64_t)v3 + (uint64_t)v14);
                    if (v15 == 1) goto break_1412d98ca;
                    v14 = v14 + 1;
                    v15 = v15 - 1;
                }
            continue_1412d986b:
                *(uint8_t *)(v13 + 3) = *(uint8_t *)(v11 + 3) ^ *(uint8_t *)(v12 + 3);
                v10 = v10 + 4;
            } while (v10 < 16);
        break_1412d98ca:
            ((fn_t)v1)(v3, v3, a4, v9) /* likely */;
            if (a3 < 17) break;
            if (a3 != 16) {
                a2 = v3;
                v3 = v3 + 16;
                a1 = a1 + 16;
                a3 = a3 - 16;
            } else {
                break;
            }
        }
        a2 = v3;
    }
    if (v2 != a2) {
        *(uint128_u *)v2 = *(uint128_u *)a2;
    }
    return;
}
