/* sub_1412d9910 @ 0x1412d9910
 * 373 bytes, 14 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9922 __chkstk
 *   0x1412d99d6 (indirect)
 *   0x1412d99e1 sub_1412d9cd0
 *   0x1412d9a49 (indirect)
 *   0x1412d9a54 sub_1412d9cd0
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9910 sub_1412d9910 (373 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412d9910(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v3, *v4, *v7, *v14;
    uint64_t v2, v9, v10, v11, v12, v13, v15, v16;
    uint32_t v5, v6, v8;

    v1 = (void *)a5;
    v2 = a8;
    v3 = (void *)a6;
    v4 = (void *)a7;
    __chkstk();
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        v6 = v5;
    } else {
        v6 = v5;
        while (a3 != 0) {
            a3 = a3 - 1;
            v7 = a1 + 1;
            *(uint8_t *)a2 = *(uint8_t *)(v3 + v6) ^ *(uint8_t *)a1;
            a2 = a2 + 1;
            v8 = (v6 + 1) & 0xf;
            if (v8 == 0) {
                v6 = v8;
                a1 = v7;
                break;
            }
            v6 = v8;
            a1 = v7;
        }
    }
    if (a3 >= 16) {
        v9 = a3 >> 4;
        v10 = a3 & 0xfffffffffffffff0;
        v11 = (uint64_t)a1 - (uint64_t)v3;
        v12 = (uint64_t)a2 - (uint64_t)v3;
        v13 = v9;
        do {
            ((fn_t)v2)(v1, v3, a4) /* likely */;
            sub_1412d9cd0(v1);
            v14 = v3;
            v15 = 2;
            do {
                *(uint64_u *)(v14 + v12) = *(uint64_u *)(v14 + v11) ^ *(uint64_u *)v14;
                v14 = v14 + 8;
                v15 = v15 - 1;
            } while (v15 != 0);
            v11 = v11 + 16;
            v12 = v12 + 16;
            v13 = v13 - 1;
        } while (v13 != 0);
        a3 = a3 + v9 * 0xfffffffffffffff0;
        v6 = 0;
        a1 = a1 + v10;
        a2 = a2 + v10;
    }
    if (a3 != 0) {
        ((fn_t)v2)(v1, v3, a4) /* likely */;
        sub_1412d9cd0(v1);
        do {
            v16 = v6;
            v6 = v6 + 1;
            *(uint8_t *)(a2 + v16) = *(uint8_t *)(a1 + v16) ^ *(uint8_t *)(v3 + v16);
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    *(uint32_u *)v4 = v6;
    return;
}
