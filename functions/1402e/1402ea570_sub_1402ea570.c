/* sub_1402ea570 @ 0x1402ea570
 * 672 bytes, 23 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ea5ad wcslen (import)
 *   0x1402ea5ed __chkstk
 *   0x1402ea5ff memset (import)
 *   0x1402ea73d sub_1403a3420
 *   0x1402ea74f sub_1403a3420
 *   0x1402ea763 sub_1403a3420
 *   0x1402ea778 sub_1403a3420
 *   0x1402ea78d sub_1403a3420
 *   0x1402ea7a2 sub_1403a3420
 *   0x1402ea7b7 sub_1403a3420
 *   0x1402ea7cc sub_1403a3420
 *   0x1402ea7e1 sub_1403a3420
 *   0x1402ea7f1 __security_check_cookie
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422b146f g_1422b146f addr
 *   0x1422b1470 g_1422b1470 read|addr|arg|indexed 2,4
 *   0x1422b1480 g_1422b1480 addr
 * interface:
 *   signature: void sub_1402ea570(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ea570_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea570_1) == 32, "");

// 0x1402ea570 sub_1402ea570 (672 bytes)
// likely: that there is no result (heuristic)
void sub_1402ea570(void *a1, struct s_1402ea570_1 *a2, uint32_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v3, v4, v5, v6, v8, v12, v21;
    int64_t v2, v13, v19, v20;
    int32_t v7, v9, v17;
    uint32_t v10, v18;
    void *v11;
    uint128_t v14, v15, v16;
    uint8_t local_58[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = wcslen(g_1422b1470) /* likely */;
    v2 = (int32_t)v1;
    v3 = v2 << 2;
    if (v3 != 0) {
        v4 = (v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_58 - (v5 & 0xfffffffffffffff0) + 32;
    } else {
        v6 = 0;
    }
    memset(v6, 0, v3) /* likely */;
    if ((int32_t)v1 < 1) {
        v7 = 0;
    } else if ((uint32_t)v1 < 2) {
        v7 = 0;
    } else {
        v8 = (int32_t)(v1 - 1);
        if (v6 > (v8 << 1) + (uint64_t)g_1422b1470 || v6 + (v8 << 2) <= (uint64_t)&g_1422b146f) {
            if ((uint32_t)v1 < 16) {
                v7 = 0;
            } else {
                v9 = (uint32_t)v1 & 0x8000000f;
                if (v9 > -1) {
                    v10 = v9;
                } else {
                    v10 = ((uint32_t)(v9 - 1) | 0xfffffff0) + 1;
                }
                v11 = (void *)&g_1422b1480;
                v12 = v6 + 32;
                v7 = 0;
                v13 = 0;
                do {
                    v7 = v7 + 16;
                    v13 = v13 + 16;
                    v14 = v_shuffle16x8((uint128_t)*(uint64_u *)(v11 - 8), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    *(uint128_u *)(v12 - 32) = v_shuffle16x8((uint128_t)*(uint64_u *)(v11 - 16), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    v15 = v_shuffle16x8((uint128_t)*(uint64_u *)v11, 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    *(uint128_u *)(v12 - 16) = v14;
                    v16 = v_shuffle16x8((uint128_t)*(uint64_u *)(v11 + 8), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                    *(uint128_u *)v12 = v15;
                    *(uint128_u *)(v12 + 16) = v16;
                    v11 = v11 + 32;
                    v12 = v12 + 64;
                } while (v13 < (int32_t)((uint32_t)v1 - v10));
                if (((uint8_t)v1 & 0xf) < 2) goto L_b19;
            }
            v17 = (uint32_t)v1 & 0x80000001;
            if (v17 > -1) {
                v18 = v17;
            } else {
                v18 = ((uint32_t)(v17 - 1) | 0xfffffffe) + 1;
            }
            v19 = v7;
            do {
                v7 = v7 + 2;
                *(uint64_u *)(v6 + (v19 << 2)) = v_shuffle16x8((uint128_t)*(uint32_u *)(g_1422b1470 + (v19 << 1)), 0, 0, 8, 1, 9, 2, 10, 3, 11);
                v19 = v19 + 2;
            } while (v19 < (int32_t)((uint32_t)v1 - v18));
        } else {
            v7 = 0;
        }
    }
L_b19:
    if (v7 < (int32_t)v1) {
        v20 = v7;
        do {
            *(uint32_u *)(v6 + (v20 << 2)) = *(uint16_u *)(g_1422b1470 + (v20 << 1));
            v20 = v20 + 1;
        } while (v20 < v2);
    }
    v21 = sub_1403a3420(v6, (uint32_t)(v1 << 2), a3);
    a2->f0x0_32 = (uint32_t)sub_1403a3420(a1, 4, (uint32_t)v21);
    a2->f0x4_32 = (uint32_t)sub_1403a3420(a1 + 4, 4, (uint32_t)v21);
    a2->f0x8_32 = (uint32_t)sub_1403a3420(a1 + 8, 4, (uint32_t)v21);
    a2->f0xc_32 = (uint32_t)sub_1403a3420(a1 + 12, 4, (uint32_t)v21);
    a2->f0x10_32 = (uint32_t)sub_1403a3420(a1 + 16, 4, (uint32_t)v21);
    a2->f0x14_32 = (uint32_t)sub_1403a3420(a1 + 20, 4, (uint32_t)v21);
    a2->f0x18_32 = (uint32_t)sub_1403a3420(a1 + 24, 4, (uint32_t)v21);
    a2->f0x1c_32 = (uint32_t)sub_1403a3420(a1 + 28, 4, (uint32_t)v21);
    return;
}
