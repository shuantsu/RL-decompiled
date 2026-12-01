/* sub_1412da0f0 @ 0x1412da0f0
 * 681 bytes, 31 blocks, 196 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412da101 __chkstk
 *   0x1412da1d9 (indirect)
 *   0x1412da246 (indirect)
 *   0x1412da2d9 (indirect)
 *   0x1412da353 (indirect)
 * structure: 18 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412da0f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i64 a7@stack+0x40)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412da0f0 sub_1412da0f0 (681 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412da0f0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint64_t v1, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27, v28;
    void *v2, *v4, *v12, *v25;
    uint32_t v3, v6;
    int32_t v5;
    uint8_t v7, v17;

    v1 = a8;
    v2 = (void *)a5;
    v3 = a7;
    v4 = (void *)a6;
    __chkstk();
    v5 = *(uint32_u *)v4;
    if (v5 <= -1) {
        *(uint32_u *)v4 = 0xffffffff;
        return;
    }
    if (v3 == 0) {
        v6 = v5;
        while (v5 != 0) {
            if (a3 == 0) break;
            v7 = *(uint8_t *)a1;
            v8 = v6 + (uint64_t)v2;
            *(uint8_t *)a2 = v7 ^ *(uint8_t *)v8;
            *(uint8_t *)v8 = v7;
            v5 = (v6 + 1) & 0xf;
            a3 = a3 - 1;
            a2 = a2 + 1;
            v6 = v5;
            a1 = a1 + 1;
        }
        if (a3 >= 16) {
            v9 = a3 >> 4;
            v10 = (uint64_t)a2 - (uint64_t)v2;
            v11 = v9;
            do {
                ((fn_t)v1)(v2, v2, a4) /* likely */;
                if (v6 > 15) goto continue_b25;
                v12 = v2 + v6;
                v13 = ((15 - v6) >> 3) + 1;
                do {
                    v14 = v10 + (uint64_t)v12;
                    v15 = *(uint64_u *)(a1 - (uint64_t)a2 + v14);
                    *(uint64_u *)v14 = *(uint64_u *)v12 ^ v15;
                    *(uint64_u *)v12 = v15;
                    v12 = v12 + 8;
                    v13 = v13 - 1;
                } while (v13 != 0);
            continue_b25:
                a2 = a2 + 16;
                a1 = a1 + 16;
                v6 = 0;
                v10 = v10 + 16;
                v11 = v11 - 1;
            } while (v11 != 0);
            a3 = a3 + v9 * 0xfffffffffffffff0;
            v6 = 0;
        }
        if (a3 != 0) {
            ((fn_t)v1)(v2, v2, a4) /* likely */;
            do {
                v16 = v6;
                v6 = v6 + 1;
                v17 = *(uint8_t *)(a1 + v16);
                v18 = v16 + (uint64_t)v2;
                *(uint8_t *)(a2 + v16) = v17 ^ *(uint8_t *)v18;
                *(uint8_t *)v18 = v17;
                a3 = a3 - 1;
            } while (a3 != 0);
        }
    } else {
        v6 = v5;
        while (v5 != 0) {
            if (a3 == 0) break;
            v19 = v6 + (uint64_t)v2;
            *(uint8_t *)v19 = *(uint8_t *)v19 ^ *(uint8_t *)a1;
            *(uint8_t *)a2 = *(uint8_t *)v19;
            v5 = (v6 + 1) & 0xf;
            a3 = a3 - 1;
            a2 = a2 + 1;
            a1 = a1 + 1;
            v6 = v5;
        }
        if (a3 >= 16) {
            v20 = a3 >> 4;
            v21 = a3 & 0xfffffffffffffff0;
            v22 = (uint64_t)a1 - (uint64_t)v2;
            v23 = (uint64_t)a2 - (uint64_t)v2;
            v24 = v20;
            do {
                ((fn_t)v1)(v2, v2, a4) /* likely */;
                if (v6 > 15) goto continue_b11;
                v25 = v2 + v6;
                v26 = ((15 - v6) >> 3) + 1;
                do {
                    *(uint64_u *)v25 = *(uint64_u *)v25 ^ *(uint64_u *)(v25 + v22);
                    *(uint64_u *)(v25 + v23) = *(uint64_u *)v25;
                    v25 = v25 + 8;
                    v26 = v26 - 1;
                } while (v26 != 0);
            continue_b11:
                v6 = 0;
                v22 = v22 + 16;
                v23 = v23 + 16;
                v24 = v24 - 1;
            } while (v24 != 0);
            a3 = a3 + v20 * 0xfffffffffffffff0;
            v6 = 0;
            a1 = a1 + v21;
            a2 = a2 + v21;
        }
        if (a3 != 0) {
            ((fn_t)v1)(v2, v2, a4) /* likely */;
            do {
                v27 = v6;
                v6 = v6 + 1;
                v28 = v27 + (uint64_t)v2;
                *(uint8_t *)v28 = *(uint8_t *)v28 ^ *(uint8_t *)(a1 + v27);
                *(uint8_t *)(a2 + v27) = *(uint8_t *)v28;
                a3 = a3 - 1;
            } while (a3 != 0);
        }
    }
    *(uint32_u *)v4 = v6;
    return;
}
