/* sub_14009ee80 @ 0x14009ee80
 * 413 bytes, 29 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14009eebf memcpy (import)
 *   0x14009eed3 memset (import)
 *   0x14009eed8 _errno (import)
 *   0x14009eee4 _invalid_parameter_noinfo (import)
 * structure: 18 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14009ee80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14009ee80 sub_14009ee80 (413 bytes)
// likely: that there is no result (heuristic)
void sub_14009ee80(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v5, v6, v8, v10, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27,
        v29, v30, v31, v32, v33;
    uint32_t v3;
    bool v4;
    void *v7, *v9, *v11, *v15, *v24, *v26, *v28;

    v1 = a5;
    if (a1 != a2) {
        v2 = v1 << 3;
        if (v2 != 0) {
            if (a1 != NULL) {
                if (a2 != NULL) {
                    memcpy(a1, a2, v2) /* likely */;
                    if (a3 != 0) goto L_b9;
                    return;
                }
                memset(a1, 0, v2) /* likely */;
            }
            *(uint32_u *)_errno() /* likely */ = 22;
            _invalid_parameter_noinfo() /* likely */;
        }
    }
    if (a3 == 0) {
        return;
    }
L_b9:
    v3 = (uint32_t)v1 & 1;
    for (;;) {
        v4 = v1 == 0;
        if (!v4) {
            if (v1 != 1) {
                v5 = 0;
                v6 = 0;
                do {
                    v7 = a1 + (v5 << 3);
                    v8 = *(uint64_u *)v7;
                    v9 = v7 + 8;
                    v10 = *(uint64_u *)v9;
                    *(uint64_u *)v7 = (v8 << 1) | v6;
                    *(uint64_u *)v9 = (uint64_t)((((uint128_t)v10 << 64) | v8) >> 63);
                    v6 = v10 >> 63;
                    v5 = v5 + 2;
                } while (v1 - v3 != v5);
                if (v3 != 0) {
                    v11 = a1 + (v5 << 3);
                    v12 = *(uint64_u *)v11;
                    *(uint64_u *)v11 = v6 + (v12 << 1);
                    v6 = v12 >> 63;
                }
            } else if (v3 != 0) {
                v13 = 0;
                v14 = 0;
                v15 = a1 + (v13 << 3);
                v16 = *(uint64_u *)v15;
                *(uint64_u *)v15 = v14 + (v16 << 1);
                v6 = v16 >> 63;
            } else {
                v6 = 0;
            }
            if (v6 != 0) goto L_b24;
        }
        v17 = v1;
        while (v17 != 0) {
            v18 = v17 << 3;
            v19 = *(uint64_u *)(a4 + v18 - 8);
            v20 = *(uint64_u *)(a1 + v18 - 8);
            if (v20 > v19) break;
            if (v20 < v19) goto continue_b27;
            v17 = v17 - 1;
        }
    L_b24:
        if (v4) goto continue_b27;
        v21 = 0;
        v22 = 0;
        do {
            v23 = v21 << 3;
            v24 = a4 + v23;
            v25 = *(uint64_u *)v24;
            v26 = a1 + v23;
            v27 = *(uint64_u *)v26;
            v28 = v26 + 8;
            v29 = *(uint64_u *)v28;
            v30 = v27 - v25;
            v31 = (v30 < v22) + (uint64_t)(v27 < v25);
            *(uint64_u *)v26 = v30 - v22;
            v32 = *(uint64_u *)(v24 + 8);
            v33 = v29 - v32;
            *(uint64_u *)v28 = v33 - v31;
            v21 = v21 + 2;
            v22 = (v33 < v31) + (uint64_t)(v29 < v32);
        } while (v21 < v1);
    continue_b27:
        if (a3 == 1) {
            return;
        }
        a3 = a3 - 1;
    }
}
