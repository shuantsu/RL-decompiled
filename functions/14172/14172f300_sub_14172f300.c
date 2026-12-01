/* sub_14172f300 @ 0x14172f300
 * 378 bytes, 27 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f339 __security_check_cookie
 *   0x14172f34f strlen (import)
 *   0x14172f37e MultiByteToWideChar (import)
 *   0x14172f3b7 __chkstk
 *   0x14172f3c6 malloc (import)
 *   0x14172f3fd MultiByteToWideChar (import)
 *   0x14172f40a ordinal_2 (import)
 *   0x14172f41e free (import)
 *   0x14172f435 sub_14172f2f0
 *   0x14172f440 sub_14172f2f0
 *   0x14172f446 GetLastError (import)
 *   0x14172f45a sub_14172f2f0
 *   0x14172f46b free (import)
 *   0x14172f470 GetLastError (import)
 *   0x14172f484 sub_14172f2f0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14172f300(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14172f300 sub_14172f300 (378 bytes)
// likely: the result (heuristic)
uint64_t sub_14172f300(uint64_t a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10;
    int32_t v3;
    uint8_t local_68[48];
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = a1;
    local_8 = rbp;
    local_10 = rdi;
    local_18 = r14;
    shadow_1 = rbx;
    shadow_2 = rsi;
    if (a1 != 0) {
        v1 = strlen() /* likely */ + 1;
        if (v1 > 0x7fffffff) {
            sub_14172f2f0(0x80070057) /* likely */;
            __trap("bp");
        }
        local_34 = v1;
        v2 = (uint32_t)v1;
        v3 = (uint32_t)MultiByteToWideChar(0, 0, a1, v2, 0, 0) /* likely */;
        local_38 = v3;
        if (v3 == 0) {
            v4 = GetLastError() /* likely */;
            if ((int32_t)v4 >= 1) {
                v4 = (uint32_t)(uint16_t)v4 | 0x80070000;
            }
            sub_14172f2f0((uint32_t)v4) /* likely */;
            __trap("bp");
        }
        v5 = (int64_t)v3 << 1;
        if (v3 > 4095) {
            v6 = malloc(v5) /* likely */;
            v7 = (uint64_t)local_68;
        } else {
            v8 = v5 + 15;
            if (v8 <= v5) {
                v8 = 0xffffffffffffff0;
            }
            __chkstk();
            v7 = (uint64_t)local_68 - (v8 & 0xfffffffffffffff0);
            v6 = v7 + 48;
        }
        local_30 = v6;
        if (v6 == 0) {
            sub_14172f2f0(0x8007000e) /* likely */;
            __trap("bp");
        }
        *(uint32_u *)(v7 + 40) = v3;
        *(uint64_u *)(v7 + 32) = v6;
        if ((uint32_t)MultiByteToWideChar(0, 0, a1, v2, v6, v3) /* likely */ == 0) {
            if (v3 >= 4096) {
                free(v6) /* likely */;
            }
            v9 = GetLastError() /* likely */;
            if ((int32_t)v9 >= 1) {
                v9 = (uint32_t)(uint16_t)v9 | 0x80070000;
            }
            sub_14172f2f0((uint32_t)v9) /* likely */;
            __trap("bp");
        }
        v10 = ((fn_t)*(uint64_u *)&g_141a4b998)(v6) /* likely */;
        if (v3 >= 4096) {
            free(v6) /* likely */;
        }
        if (v10 != 0) {
            return v10;
        }
        sub_14172f2f0(0x8007000e) /* likely */;
        __trap("bp");
    }
    return 0;
}
