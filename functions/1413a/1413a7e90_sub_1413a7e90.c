/* sub_1413a7e90 @ 0x1413a7e90
 * 957 bytes, 38 blocks, 234 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a7ee2 (indirect)
 *   0x1413a808a (indirect)
 *   0x1413a80fe (indirect)
 *   0x1413a815f (indirect)
 *   0x1413a8240 (indirect)
 * structure: 19 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413a7e90(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48, i32 a9@stack+0x50, i64 a10@stack+0x58)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 56 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413a7e90 sub_1413a7e90 (957 bytes)
// likely: that there is no result (heuristic)
void sub_1413a7e90(uint64_t a1, int32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11)
{
    int64_t v1, v15, v43;
    void *v2, *v4, *v55;
    uint32_t v3, v5, v10, v11, v12, v14, v16, v18, v19, v24, v27, v28, v30, v31, v33, v37, v44, v51, v52,
        v53;
    int32_t v6, v7, v8, v9, v17, v20, v21, v22, v23, v32, v35, v36, v38, v41, v45, v46, v50;
    bool v13;
    uint64_t v25, v26, v29, v34, v39, v40, v42, v47, v48, v49, v54;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = a2;
    local_50 = a1;
    if (a2 == 0) {
        v2 = NULL;
        v3 = a3;
    } else {
        v4 = *(ptr_u *)&g_14251f348;
        local_64 = 2;
        v2 = (void *)VCALL(v4, 10)(v4, v1 << 2, &local_64) /* likely */;
        v3 = shadow_2;
    }
    v5 = a7;
    v6 = v5 << 8;
    v7 = v6 / a2;
    v8 = v6 % a2;
    v9 = (int32_t)(v5 << 7) / a2;
    if (v8 > 0) {
        v10 = v8;
        v11 = v8;
        v12 = v7;
    } else {
        v10 = v8 + a2;
        v11 = v10;
        v12 = v7 - 1;
    }
    v13 = a2 < 1;
    if (!v13) {
        v14 = v9 - 128;
        v15 = 0;
        v16 = v10 - a2;
        do {
            *(uint32_u *)(v2 + (v15 << 2)) = v14;
            v17 = v16 + v11;
            v18 = v14 + v12;
            if (v17 < 1) {
                v14 = v18;
                v16 = v17;
            } else {
                v14 = v18 + 1;
                v16 = v17 - a2;
            }
            v15 = v15 + 1;
        } while (v15 < v1);
    }
    v19 = a8;
    v20 = v19 << 8;
    v21 = v20 / (int32_t)v3;
    v22 = v20 % (int32_t)v3;
    local_68 = v21;
    a7 = v22;
    v23 = (int32_t)(v19 << 7) / (int32_t)v3;
    if (v22 > 0) {
        v24 = v22;
        v25 = (uint32_t)v22;
        v26 = (uint32_t)v21;
    } else {
        v27 = v22 + v3;
        v28 = v21 - 1;
        a7 = v27;
        local_68 = v28;
        v24 = v27;
        v25 = v27;
        v26 = v28;
    }
    shadow_1 = v24 - v3;
    if ((int32_t)v3 >= 1) {
        v29 = a6;
        v30 = v5 - 1;
        v31 = a9;
        local_60 = v30;
        v32 = a5;
        v26 = (int32_t)(v30 * a10);
        v33 = v23 - 128;
        v34 = a11;
        local_48 = v3;
        local_58 = v26;
        local_40 = a4;
        shadow_0 = v33;
        v35 = v33;
        v36 = v19;
        v37 = v19 - 1;
        do {
            v38 = v35 >> 8;
            if (v38 > -1) {
                v39 = (int32_t)(v38 * v31) + v29;
            } else {
                v39 = v29;
            }
            v40 = local_50;
            v41 = v38 + 1;
            v42 = (int32_t)((v41 < v36 ? (uint32_t)v41 : v37) * v31) + v29;
            if (v13) {
                v43 = 0;
            } else {
                v43 = 0;
                for (;;) {
                    v44 = *(uint32_u *)(v2 + (v43 << 2));
                    if ((int32_t)(v44 & 0xffffff00) <= -1) goto continue_1413a806d;
                    while (v43 < v1) {
                        v45 = *(uint32_u *)(v2 + (v43 << 2));
                        v46 = v45 >> 8;
                        if (v46 >= (int32_t)local_60) break;
                        v47 = (int32_t)((v46 + 1) * a10);
                        v48 = (int32_t)(v46 * a10);
                        ((fn_t)v34)(v40, v48 + v39, v47 + v39, v48 + v42, v47 + v42, (uint8_t)v45, (uint8_t)v35) /* likely */;
                        v43 = v43 + 1;
                        v40 = v40 + v32;
                        v34 = a11;
                    }
                L_b24:
                    v26 = local_58;
                    v25 = a7;
                    break;
                continue_1413a806d:
                    ((fn_t)v34)(v40, v39, v39, v42, v42, (uint8_t)v44, (uint8_t)v35) /* likely */;
                    v43 = v43 + 1;
                    v40 = v40 + v32;
                    if (v43 >= v1) goto L_b24;
                    v34 = a11;
                }
            }
            v49 = v39 + v26;
            if (v43 < v1) {
                do {
                    ((fn_t)a11)(v40, v49, v49, v42 + v26, v42 + v26, *(uint8_t *)(v2 + (v43 << 2)), (uint8_t)v35) /* likely */;
                    v43 = v43 + 1;
                    v40 = v40 + v32;
                } while (v43 < v1);
                v25 = a7;
                v32 = a5;
                v26 = local_58;
            }
            v50 = shadow_1 + (uint32_t)v25;
            v51 = shadow_0 + local_68;
            shadow_1 = v50;
            shadow_0 = v51;
            if (v50 < 1) {
                v35 = v51;
            } else {
                v52 = v51 + 1;
                shadow_1 = v50 - shadow_2;
                shadow_0 = v52;
                v35 = v52;
            }
            v53 = a8;
            local_50 = local_50 + local_40;
            v54 = local_48;
            local_48 = v54 - 1;
            v29 = a6;
            v31 = a9;
            v36 = v53;
            v37 = v53 - 1;
            v34 = a11;
        } while (v54 != 1);
    }
    if (v2 != NULL) {
        v55 = *(ptr_u *)&g_14251f348;
        VCALL(v55, 12)(v55, v2, v25, v26) /* likely */;
    }
    return;
}
