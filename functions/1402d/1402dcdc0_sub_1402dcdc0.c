/* sub_1402dcdc0 @ 0x1402dcdc0
 * 186 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402dce1e __chkstk
 *   0x1402dce37 memcpy (import)
 *   0x1402dce45 memcpy (import)
 *   0x1402dce53 memcpy (import)
 *   0x1402dce5f __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1402dcdc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1402dcdc0 sub_1402dcdc0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1402dcdc0(void *a1, void *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t v1, v2, v3, v4;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    if ((uint32_t)a3 != 0) {
        v1 = (uint64_t)(uint32_t)(a3 + 7) & 0xfffffff8;
        v2 = v1 + 15;
        if (v2 <= v1) {
            v2 = 0xffffffffffffff0;
        }
        __chkstk();
        v3 = (uint64_t)local_38 - (v2 & 0xfffffffffffffff0) + 32;
    } else {
        v3 = 0;
    }
    v4 = (uint32_t)a3;
    memcpy(v3, a1, v4) /* likely */;
    memcpy(a1, a2, v4) /* likely */;
    memcpy(a2, v3, v4) /* likely */;
    return;
}
