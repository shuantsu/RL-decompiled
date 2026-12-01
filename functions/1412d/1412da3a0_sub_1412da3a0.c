/* sub_1412da3a0 @ 0x1412da3a0
 * 978 bytes, 29 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412da3af __chkstk
 *   0x1412da3f3 (indirect)
 *   0x1412da762 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1412da3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412da3a0 sub_1412da3a0 (978 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412da3a0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v2, v5, v6, v7, v8, v12, v16, v23, v24;
    uint32_t v3, v10;
    int32_t v4, v9, v22;
    int64_t v11, v15, v20;
    uint128_t v13, v14;
    uint8_t v17, v18, v21, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42;
    void *v19;
    uint128_t local_58;
    uint8_t local_48[24];
    uint8_t local_28[8];

    __chkstk();
    v1 = a5;
    v2 = a7;
    if ((uint32_t)(a3 - 1) > 127) {
        return;
    }
    local_58 = *(uint128_u *)v1;
    ((fn_t)v2)(v1, v1, a4) /* likely */;
    v3 = (int32_t)((uint32_t)a3 + 7) / 8;
    if (a6 == 0) {
        if ((int32_t)v3 < 1) {
            v4 = 0;
        } else if (v3 < 16) {
            v4 = 0;
        } else {
            v5 = (uint64_t)&local_58 + (int32_t)(v3 + 15);
            v6 = (int32_t)(v3 - 1);
            v7 = v6 + v1;
            if ((uint64_t)local_48 > v7 || v5 < v1) {
                v8 = v6 + a2;
                if (((uint64_t)local_48 > v8 || v5 < a2) && (a2 > v7 || v8 < v1) && (a2 > v6 + (uint64_t)a1 || v8 < (uint64_t)a1)) {
                    v9 = v3 & 0x8000000f;
                    if (v9 > -1) {
                        v10 = v9;
                    } else {
                        v10 = ((uint32_t)(v9 - 1) | 0xfffffff0) + 1;
                    }
                    v4 = 0;
                    v11 = 0;
                    do {
                        v4 = v4 + 16;
                        v12 = (uint64_t)local_48 + v11;
                        v11 = v11 + 16;
                        v13 = *(uint128_u *)(a1 - (uint64_t)local_48 + v12);
                        v14 = *(uint128_u *)(v12 + (v1 - (uint64_t)local_48));
                        *(uint128_u *)v12 = v13;
                        *(uint128_u *)(v12 + (a2 - (uint64_t)local_48)) = v14 ^ v13;
                    } while (v11 < (int32_t)(v3 - v10));
                } else {
                    v4 = 0;
                }
            } else {
                v4 = 0;
            }
        }
        if (v4 < (int32_t)v3) {
            v15 = v4;
            do {
                v16 = (uint64_t)local_48 + v15;
                v15 = v15 + 1;
                v17 = *(uint8_t *)(a1 - (uint64_t)local_48 + v16);
                v18 = *(uint8_t *)(v16 + (v1 - (uint64_t)local_48)) ^ v17;
                *(uint8_t *)v16 = v17;
                *(uint8_t *)(v16 + (a2 - (uint64_t)local_48)) = v18;
            } while (v15 < (int32_t)v3);
        }
    } else if ((int32_t)v3 >= 1) {
        v19 = a1;
        v20 = (int32_t)v3;
        do {
            v21 = *(uint8_t *)(v19 + (v1 - (uint64_t)a1)) ^ *(uint8_t *)v19;
            *(uint8_t *)(local_48 - (uint64_t)a1 + (uint64_t)v19) = v21;
            *(uint8_t *)(v19 + (a2 - (uint64_t)a1)) = v21;
            v19 = v19 + 1;
            v20 = v20 - 1;
        } while (v20 != 0);
    }
    v22 = (int32_t)a3 % 8;
    v23 = (int32_t)a3 / 8;
    if (v22 != 0) {
        v24 = (uint64_t)local_28 + v23;
        v25 = *(uint8_t *)(v24 - 47);
        v26 = *(uint8_t *)(v24 - 44);
        v27 = (uint8_t)v22 & 0x1f;
        v28 = (8 - (uint8_t)v22) & 0x1f;
        *(uint8_t *)v1 = shl8(*(uint8_t *)((void *)&local_58 + v23), v27) | lshr8(v25, v28);
        v29 = *(uint8_t *)(v24 - 46);
        *(uint8_t *)(v1 + 1) = shl8(v25, v27) | lshr8(v29, v28);
        v30 = *(uint8_t *)(v24 - 45);
        v31 = *(uint8_t *)(v24 - 43);
        *(uint8_t *)(v1 + 2) = lshr8(v30, v28) | shl8(v29, v27);
        v32 = *(uint8_t *)(v24 - 42);
        *(uint8_t *)(v1 + 3) = lshr8(v26, v28) | shl8(v30, v27);
        v33 = *(uint8_t *)(v24 - 41);
        *(uint8_t *)(v1 + 5) = lshr8(v32, v28) | shl8(v31, v27);
        *(uint8_t *)(v1 + 6) = shl8(v32, v27) | lshr8(v33, v28);
        v34 = *(uint8_t *)(v24 - 40);
        *(uint8_t *)(v1 + 4) = shl8(v26, v27) | lshr8(v31, v28);
        *(uint8_t *)(v1 + 7) = shl8(v33, v27) | lshr8(v34, v28);
        v35 = *(uint8_t *)(v24 - 39);
        *(uint8_t *)(v1 + 8) = shl8(v34, v27) | lshr8(v35, v28);
        v36 = *(uint8_t *)(v24 - 38);
        *(uint8_t *)(v1 + 9) = shl8(v35, v27) | lshr8(v36, v28);
        v37 = *(uint8_t *)(v24 - 37);
        *(uint8_t *)(v1 + 10) = shl8(v36, v27) | lshr8(v37, v28);
        v38 = *(uint8_t *)(v24 - 36);
        *(uint8_t *)(v1 + 11) = shl8(v37, v27) | lshr8(v38, v28);
        v39 = *(uint8_t *)(v24 - 35);
        *(uint8_t *)(v1 + 12) = shl8(v38, v27) | lshr8(v39, v28);
        v40 = *(uint8_t *)(v24 - 34);
        *(uint8_t *)(v1 + 13) = shl8(v39, v27) | lshr8(v40, v28);
        v41 = *(uint8_t *)(v24 - 33);
        v42 = lshr8(*(uint8_t *)(v24 - 32), v28) | shl8(v41, v27);
        *(uint8_t *)(v1 + 14) = shl8(v40, v27) | lshr8(v41, v28);
        *(uint8_t *)(v1 + 15) = v42;
    } else {
        *(uint128_u *)v1 = *(uint128_u *)((void *)&local_58 + v23);
    }
    return;
}
