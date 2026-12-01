/* sub_1412d9480 @ 0x1412d9480
 * 696 bytes, 31 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412d9497 __chkstk
 *   0x1412d9509 (indirect)
 *   0x1412d955b (indirect)
 *   0x1412d95fb (indirect)
 *   0x1412d9725 __security_check_cookie
 * structure: 17 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: void sub_1412d9480(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412d9480 sub_1412d9480 (696 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1412d9480(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v6, *v10, *v11, *v12, *v13, *v20, *v21, *v24, *v26, *v29, *v30;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v14, v15, v16, v18, v19, v22, v25, v31;
    uint8_t v17, v23, v27, v28;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t ret_addr[24]; // in the caller's frame: entry sp + 0

    if (a3 == 0) {
        return;
    }
    __chkstk();
    v1 = (void *)a5;
    v2 = a6;
    if (a1 == a2) {
        if (a3 >= 16) {
            v3 = a3 >> 4;
            v4 = v3;
            do {
                ((fn_t)v2)(a1, local_50, a4) /* likely */;
                v5 = *(uint64_u *)a1;
                *(uint64_u *)a2 = *(uint64_u *)v1 ^ *(uint64_u *)local_50;
                v6 = v1 + 8;
                v7 = *(uint64_u *)v6 ^ local_48;
                *(uint64_u *)v1 = v5;
                v8 = *(uint64_u *)(a1 + 8);
                a1 = a1 + 16;
                *(uint64_u *)(a2 + 8) = v7;
                a2 = a2 + 16;
                *(uint64_u *)v6 = v8;
                v4 = v4 - 1;
            } while (v4 != 0);
            a3 = a3 + v3 * 0xfffffffffffffff0;
        }
    } else if (a3 >= 16) {
        v9 = a3 >> 4;
        a3 = a3 + v9 * 0xfffffffffffffff0;
        v10 = v1;
        for (;;) {
            ((fn_t)v2)(a1, a2, a4) /* likely */;
            *(uint64_u *)a2 = *(uint64_u *)a2 ^ *(uint64_u *)v10;
            v11 = a2 + 8;
            *(uint64_u *)v11 = *(uint64_u *)v11 ^ *(uint64_u *)(v10 + 8);
            v12 = a1 + 16;
            a2 = a2 + 16;
            if (v9 != 1) {
                v10 = a1;
                v9 = v9 - 1;
                a1 = v12;
            } else {
                break;
            }
        }
        if (v1 == a1) {
            a1 = v12;
        } else {
            *(uint128_u *)v1 = *(uint128_u *)a1;
            a1 = v12;
        }
    }
    if (a3 == 0) {
        return;
    }
    local_68 = (uint64_t)v1 - (uint64_t)local_50;
    local_60 = 81 - (uint64_t)ret_addr;
    local_58 = 82 - (uint64_t)ret_addr;
    v13 = a2 + 1;
    do {
        ((fn_t)v2)(a1, local_50, a4) /* likely */;
        v14 = local_68;
        v15 = 0;
        while (v15 < a3) {
            v16 = (uint64_t)local_50 + v15;
            v17 = *(uint8_t *)(a1 + v16 - (uint64_t)&local_50[1] + 1);
            v18 = v14 + v16;
            *(uint8_t *)(v13 - (uint64_t)&local_50[1] + v16) = *(uint8_t *)v18 ^ *(uint8_t *)v16;
            v19 = local_60 + v16;
            *(uint8_t *)v18 = v17;
            if (v19 >= a3) {
                v15 = v15 + 1;
                break;
            }
            v20 = v1 + v15;
            v21 = v20 + 1;
            v22 = v15 + (uint64_t)a1;
            v23 = *(uint8_t *)(v22 + 1);
            v24 = v13 + v15;
            *(uint8_t *)v24 = *(uint8_t *)(v16 + 1) ^ *(uint8_t *)v21;
            v25 = local_58 + v16;
            *(uint8_t *)v21 = v23;
            if (v25 >= a3) {
                v15 = v15 + 2;
                break;
            }
            v26 = v20 + 2;
            v27 = *(uint8_t *)(v22 + 2);
            *(uint8_t *)(v24 + 1) = *(uint8_t *)(v16 + 2) ^ *(uint8_t *)v26;
            *(uint8_t *)v26 = v27;
            if (v16 + (83 - (uint64_t)ret_addr) >= a3) {
                v15 = v15 + 3;
                break;
            }
            v28 = *(uint8_t *)(v22 + 3);
            v29 = v20 + 3;
            *(uint8_t *)(v24 + 2) = *(uint8_t *)(v16 + 3) ^ *(uint8_t *)v29;
            *(uint8_t *)v29 = v28;
            v15 = v15 + 4;
            if (v15 >= 16) break;
        }
        if (a3 >= 17) goto continue_1412d96ca;
        if (v15 > 15) {
            return;
        }
        v30 = v1 + v15;
        v31 = 16 - v15;
        for (;;) {
            *(uint8_t *)v30 = *(uint8_t *)(a1 - (uint64_t)v1 + (uint64_t)v30);
            if (v31 == 1) {
                return;
            }
            v30 = v30 + 1;
            v31 = v31 - 1;
        }
    continue_1412d96ca:
        a1 = a1 + 16;
        v13 = v13 + 16;
        a3 = a3 - 16;
    } while (a3 != 0);
    return;
}
