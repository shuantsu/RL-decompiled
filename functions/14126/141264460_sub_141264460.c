/* sub_141264460 @ 0x141264460
 * 477 bytes, 22 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126446e __chkstk
 *   0x1412644da MultiByteToWideChar (import)
 *   0x1412644e6 GetLastError (import)
 *   0x14126450d MultiByteToWideChar (import)
 *   0x141264519 GetLastError (import)
 *   0x141264530 fopen (import)
 *   0x14126455b __chkstk
 *   0x14126457f MultiByteToWideChar (import)
 *   0x1412645d7 MultiByteToWideChar (import)
 *   0x1412645e8 _wfopen (import)
 *   0x1412645f6 _errno (import)
 *   0x141264605 _errno (import)
 *   0x141264623 __security_check_cookie
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_141264460(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141264460 sub_141264460 (477 bytes)
// likely: the result (heuristic)
uint64_t sub_141264460(void *a1, void *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint32_t v1, v7, v15;
    void *v2, *v16;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14;
    int32_t v4, v5, v6;
    uint8_t local_78[48];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    local_10 = rdi;
    local_18 = r12;
    local_20 = r14;
    local_28 = r15;
    __chkstk();
    shadow_2 = rbx;
    shadow_3 = rsi;
    v1 = 0;
    v2 = a1;
    while (*(uint8_t *)v2 != 0) {
        if (v1 > 0x7fffffff) break;
        v2 = v2 + 1;
        v1 = v1 + 1;
    }
    v3 = (v1 & 0x7fffffff) + 1;
    v4 = (uint32_t)MultiByteToWideChar(0xfde9, 8, a1, v3, 0, 0) /* likely */;
    if (v4 <= 0) {
        if ((uint32_t)GetLastError(__noarg, (uint32_t)v4) /* likely */ == 1004) {
            v5 = (uint32_t)MultiByteToWideChar(0xfde9, 0, a1, v3, 0, 0) /* likely */;
            if (v5 > 0) {
                v6 = v5;
                v7 = 0;
                goto L_b8;
            }
        }
        if ((uint32_t)GetLastError() /* likely */ != 1113) {
            return 0;
        }
        v8 = fopen(a1, a2) /* likely */;
        return v8;
    }
    v6 = v4;
    v7 = 8;
L_b8:
    v9 = (int64_t)v6 << 1;
    v10 = v9 + 15;
    if (v10 <= v9) {
        v10 = 0xffffffffffffff0;
    }
    __chkstk();
    v11 = (uint64_t)local_78 - (v10 & 0xfffffffffffffff0);
    v12 = v11 + 40;
    *(uint32_u *)v12 = v6;
    v13 = v11 + 48;
    v14 = v11 + 32;
    *(uint64_u *)v14 = v13;
    if ((uint32_t)MultiByteToWideChar(0xfde9, v7, a1, v3, v13, v6) /* likely */ == 0) {
        return 0;
    }
    v15 = 0;
    v16 = a2;
    while (*(uint8_t *)v16 != 0) {
        if (v15 > 0x7fffffff) break;
        v16 = v16 + 1;
        v15 = v15 + 1;
    }
    *(uint32_u *)v12 = 8;
    *(ptr_u *)v14 = local_48;
    if ((uint32_t)MultiByteToWideChar(0xfde9, 0, a2, (v15 & 0x7fffffff) + 1, local_48, 8) /* likely */ == 0) {
        return 0;
    }
    v8 = _wfopen(v13, local_48) /* likely */;
    if (v8 != 0) {
        return v8;
    }
    if (*(uint32_u *)_errno() /* likely */ == 2) {
        v8 = fopen(a1, a2) /* likely */;
        return v8;
    }
    if (*(uint32_u *)_errno() /* likely */ == 9) {
        v8 = fopen(a1, a2) /* likely */;
        return v8;
    }
    return v8;
}
