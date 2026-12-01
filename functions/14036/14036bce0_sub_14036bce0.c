/* sub_14036bce0 @ 0x14036bce0
 * 498 bytes, 26 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036bd89 (indirect)
 *   0x14036bdfc (indirect)
 *   0x14036be59 sub_1402dcdc0
 * structure: 12 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14036bce0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14036bce0 sub_14036bce0 (498 bytes)
// likely: that there is no result (heuristic)
void sub_14036bce0(uint64_t a1, int32_t a2, uint32_t a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v7, v8, v12, v15, v16, v17, v23, v24, v25;
    int32_t v2, v3, v4, v6, v13, v14, v21, v22, v26, v27;
    uint32_t v9, v10, v11, v18, v19, v20;
    uint64_t local_48;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = a2;
    shadow_0 = a1;
    v1 = a4;
    if (a2 < 1) {
        return;
    }
    v2 = a2;
    v3 = a3;
    v4 = 0;
    v5 = a5;
    do {
        if (v2 >= v3) break;
        v6 = v2 - v4;
        v7 = v2 * a4 + a1;
        local_48 = v7;
        if (v6 < 1) {
            v8 = 0;
        } else {
            v9 = v6;
            v8 = 0;
            do {
                v10 = v9 >> 1;
                v11 = v10 + v8;
                v12 = ((fn_t)v5)(v7, (int32_t)(v11 * a4) + (v4 * a4 + a1)) /* likely */;
                v5 = a5;
                v8 = (int32_t)v12 > -1 ? v11 + (v9 & 1) : (uint32_t)v8;
                v9 = v10;
            } while (v9 != 0);
            v2 = shadow_1;
            v3 = shadow_2;
            a1 = shadow_0;
        }
        v13 = v4 + (uint32_t)v8;
        if (v13 >= v2) break;
        v14 = v3 - v2;
        v15 = v13 * a4 + a1;
        if (v14 < 1) {
            v16 = 0;
        } else {
            v17 = local_48;
            v18 = v14;
            v16 = 0;
            do {
                v19 = v18 >> 1;
                v20 = v19 + v16;
                v16 = (int32_t)((fn_t)v5)((int32_t)(v20 * a4) + v17, v15) /* likely */ < 0 ? v20 + (v18 & 1) : (uint32_t)v16;
                v18 = v19;
                v5 = a5;
            } while (v18 != 0);
            v2 = shadow_1;
        }
        v21 = (uint32_t)v16 - v13 + v2;
        v22 = v2 - v13;
        if (v2 == v13 || v22 >= v21) goto L_b22;
        v23 = v22 * a4 + v15;
        v24 = v15;
        for (;;) {
            v25 = v23;
            for (;;) {
                sub_1402dcdc0(v24, v25, (uint32_t)a4);
                v25 = v25 + v1;
                v24 = v24 + v1;
                if (v25 != v21 * a4 + v15) {
                    if (v24 == v23) break;
                } else {
                    if (v24 == v23) {
                        v2 = shadow_1;
                        goto L_b22;
                    }
                    v25 = v23;
                }
            }
            v23 = v25;
        }
    L_b22:
        v5 = a5;
        a1 = shadow_0;
        v26 = v2 + (uint32_t)v16;
        v3 = shadow_2;
        v27 = v13 + 1 + (uint32_t)v16;
        shadow_1 = v26;
        v2 = v26;
        v4 = v27;
    } while (v4 < v2);
    return;
}
