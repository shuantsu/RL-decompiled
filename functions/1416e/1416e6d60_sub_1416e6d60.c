/* sub_1416e6d60 @ 0x1416e6d60
 * 318 bytes, 21 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e6d9e (indirect)
 *   0x1416e6dc3 sub_1416e8fe0
 *   0x1416e6dcb (indirect)
 *   0x1416e6de5 strchr (import)
 *   0x1416e6e14 strtol (import)
 *   0x1416e6e35 (indirect)
 *   0x1416e6e46 (indirect)
 *   0x1416e6e78 sub_1416e9160
 *   0x1416e6e83 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060cf0 "Use of IPv6 in *_CONNECT_TO without IPv6 support built-in!"
 *   0x142060d30 "No valid port number in connect to host string (%s)\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e6d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e6d60 sub_1416e6d60 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1416e6d60(struct s_1416e8fe0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v4, *v7;
    uint32_t v3, v9;
    uint8_t v5;
    uint64_t v6, v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0xffffffff;
    if (a2 == NULL) {
        return 0;
    }
    if (*(uint8_t *)a2 == 0) {
        return 0;
    }
    v1 = (void *)((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
    if (v1 != NULL) {
        if (*(uint8_t *)v1 != 91) {
            v2 = (void *)strchr(v1, 58) /* likely */;
            if (v2 == NULL) {
                v3 = 0xffffffff;
            } else {
                *(uint8_t *)v2 = 0;
                v4 = v2 + 1;
                v5 = *(uint8_t *)v4;
                shadow_1 = 0;
                if (v5 != 0) {
                    v6 = strtol(v4, &shadow_1, 10) /* likely */;
                    v7 = (void *)shadow_1;
                    if (v7 == NULL || *(uint8_t *)v7 == 0) {
                        if ((uint32_t)v6 <= 0xffff) {
                            v3 = v6;
                            goto L_b12;
                        }
                    }
                    sub_1416e9160(a1, "No valid port number in connect to host string (%s)\n", v4) /* likely */;
                    v3 = 0xffffffff;
                    goto L_b17;
                }
                v3 = 0xffffffff;
            }
        L_b12:
            v8 = ((fn_t)*(uint64_u *)&g_1423a8768)(v1) /* likely */;
            *(uint64_u *)a3 = v8;
            if (v8 == 0) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
                return 27;
            }
        L_b17:
            *(uint32_u *)a4 = v3;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return 0;
        }
        sub_1416e8fe0(a1, "Use of IPv6 in *_CONNECT_TO without IPv6 support built-in!") /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        v9 = 4;
    } else {
        v9 = 27;
    }
    return v9;
}
