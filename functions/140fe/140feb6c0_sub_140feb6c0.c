/* sub_140feb6c0 @ 0x140feb6c0
 * 176 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140feb6e7 sub_140fe46f0
 *   0x140feb72e __chkstk
 *   0x140feb741 strncpy (import)
 *   0x140feb74e sub_140f9cd60
 *   0x140feb758 sub_140fe47d0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140feb6c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140feb6c0 sub_140feb6c0 (176 bytes)
// likely: the result (heuristic)
int32_t sub_140feb6c0(void *a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v2, *v4;
    uint32_t v3, v5;
    uint64_t v6, v7, v8, v9;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (a2 == 0) {
        return 1;
    }
    v1 = a1 + 8;
    v2 = (void *)sub_140fe46f0(v1, a2);
    if (*(uint8_t *)v2 == 0) {
        v3 = 1;
        sub_140fe47d0(v1);
        return v3;
    }
    v4 = v2;
    v5 = 0;
    for (;;) {
        v4 = v4 + 1;
        v6 = v5 + 1;
        if (*(uint8_t *)v4 != 0) {
            v5 = v6;
        } else {
            break;
        }
    }
    if (v5 == -1) {
        v3 = 1;
    } else {
        v7 = v5 + 2;
        v8 = v7 + 15;
        if (v8 <= v7) {
            v8 = 0xffffffffffffff0;
        }
        __chkstk();
        v9 = (uint64_t)local_28 - (v8 & 0xfffffffffffffff0) + 32;
        strncpy(v9, v2, v6) /* likely */;
        *(uint8_t *)(v6 + v9) = 0;
        v3 = (uint32_t)sub_140f9cd60(v9) /* likely */;
    }
    sub_140fe47d0(v1);
    return v3;
}
