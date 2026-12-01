/* sub_1412d9d90 @ 0x1412d9d90
 * 393 bytes, 16 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9da1 __chkstk
 *   0x1412d9e69 (indirect)
 *   0x1412d9ee7 (indirect)
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412d9d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9d90 sub_1412d9d90 (393 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412d9d90(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v6, v7, v8, v9, v10, v12, v13;
    void *v2, *v3, *v11;
    int32_t v4;
    uint32_t v5;

    v1 = a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    __chkstk();
    v4 = *(uint32_u *)v3;
    if (v4 <= -1) {
        *(uint32_u *)v3 = 0xffffffff;
        return;
    }
    v5 = v4;
    while (v4 != 0) {
        if (a3 == 0) break;
        *(uint8_t *)a2 = *(uint8_t *)(v2 + v5) ^ *(uint8_t *)a1;
        v4 = (v5 + 1) & 0xf;
        a3 = a3 - 1;
        a2 = a2 + 1;
        a1 = a1 + 1;
        v5 = v4;
    }
    if (a3 >= 16) {
        v6 = a3 >> 4;
        v7 = a3 & 0xfffffffffffffff0;
        v8 = (uint64_t)a1 - (uint64_t)v2;
        v9 = (uint64_t)a2 - (uint64_t)v2;
        v10 = v6;
        do {
            ((fn_t)v1)(v2, v2, a4) /* likely */;
            if (v5 > 15) goto continue_b10;
            v11 = v2 + v5;
            v12 = ((15 - v5) >> 3) + 1;
            do {
                *(uint64_u *)(v11 + v9) = *(uint64_u *)(v11 + v8) ^ *(uint64_u *)v11;
                v11 = v11 + 8;
                v12 = v12 - 1;
            } while (v12 != 0);
        continue_b10:
            v5 = 0;
            v8 = v8 + 16;
            v9 = v9 + 16;
            v10 = v10 - 1;
        } while (v10 != 0);
        a3 = a3 + v6 * 0xfffffffffffffff0;
        v5 = 0;
        a1 = a1 + v7;
        a2 = a2 + v7;
    }
    if (a3 != 0) {
        ((fn_t)v1)(v2, v2, a4) /* likely */;
        do {
            v13 = v5;
            v5 = v5 + 1;
            *(uint8_t *)(a2 + v13) = *(uint8_t *)(a1 + v13) ^ *(uint8_t *)(v2 + v13);
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    *(uint32_u *)v3 = v5;
    return;
}
