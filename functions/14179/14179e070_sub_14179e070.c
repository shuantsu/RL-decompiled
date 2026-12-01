/* sub_14179e070 @ 0x14179e070
 * 312 bytes, 16 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc150
 * calls:
 *   0x14179e0dd __chkstk
 *   0x14179e11f sub_14179f920
 *   0x14179e12d sub_14179fa10
 *   0x14179e17a sub_14179f940
 *   0x14179e18d __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i8@rax sub_14179e070(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14179e070 sub_14179e070 (312 bytes)
// likely: the result (heuristic)
int8_t sub_14179e070(void *a1, void *a2, uint8_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint32_t v1, v6, v10, v11, v18;
    bool v2;
    uint64_t v3, v4, v5, v7, v9, v14, v15;
    void *v8, *v13, *v16, *v17;
    uint8_t v12;
    uint8_t local_78[32];
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint8_t local_38[40];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_58 = 0xfffffffffffffffe;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    v1 = *(uint32_u *)a1;
    v2 = v1 == 0;
    if (v2) {
        return 1;
    }
    if (a2 == NULL) {
        return 1;
    }
    v3 = (uint64_t)v1 * 12;
    v4 = v3 + 15;
    if (v4 <= v3) {
        v4 = 0xffffffffffffff0;
    }
    __chkstk();
    v5 = (uint64_t)local_78 - (v4 & 0xfffffffffffffff0) + 32;
    if (!v2) {
        v6 = 0;
        do {
            v7 = (uint64_t)v6 * 12;
            v8 = a2 + v7;
            v9 = v5 + v7;
            *(uint32_u *)v9 = *(uint32_u *)v8;
            *(uint32_u *)(v9 + 4) = *(uint32_u *)(v8 + 4);
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
            v10 = v6 + 1;
            v6 = v10;
        } while (v6 < *(uint32_u *)a1);
    }
    sub_14179f920(local_38, v5, *(uint32_u *)a1);
    sub_14179fa10(local_38, &local_50);
    v11 = local_48;
    if (v11 >= *(uint32_u *)a1) {
        v12 = 1;
    } else {
        if (a3 == 0) {
        } else {
            *(uint32_u *)a1 = v11;
            if (v11 == 0) {
            } else {
                v13 = (void *)local_50;
                v14 = 0;
                do {
                    v15 = v14 * 12;
                    v16 = v13 + v15;
                    v17 = a2 + v15;
                    *(uint32_u *)v17 = *(uint32_u *)v16;
                    *(uint32_u *)(v17 + 4) = *(uint32_u *)(v16 + 4);
                    *(uint32_u *)(v17 + 8) = *(uint32_u *)(v16 + 8);
                    v18 = (uint32_t)v14 + 1;
                    v14 = v18;
                } while (v18 < *(uint32_u *)a1);
            }
        }
        v12 = 0;
    }
    sub_14179f940(local_38);
    return v12;
}
