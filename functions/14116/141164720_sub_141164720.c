/* sub_141164720 @ 0x141164720
 * 260 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411647eb sub_141164940
 *   0x141164814 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141164720(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141164940_3; /* likely: accessed elsewhere (types.h) */

// 0x141164720 sub_141164720 (260 bytes)
// likely: that there is no result (heuristic)
void sub_141164720(uint64_t a1, int32_t a2, struct s_141164940_3 *a3, ...)
{
    uint64_t r9; // = r9 at entry
    int32_t v1, v2, v10;
    uint64_t v3, v4, v5, v6, v7, v9;
    uint32_t v8;
    uint64_t local_238;
    uint32_t local_230;
    uint8_t local_22c[516];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    shadow_3 = r9;
    local_238 = a1;
    local_230 = a2;
    v1 = a2 > -1 ? 0 : a2;
    v2 = a2;
    if (v1 == 0) {
        v3 = a1;
    } else {
        if (a1 == 0) {
            v4 = a1;
        } else {
            v5 = 0;
            v6 = a1;
            do {
                v7 = v5 + 1;
                *(uint8_t *)v6 = *(uint8_t *)v5;
                v5 = v7;
                v6 = v6 + 1;
            } while (v5 < (uint64_t)v1);
            v4 = local_238;
            v2 = local_230;
        }
        v3 = v4 + v1;
        v8 = v2 - v1;
        local_238 = v3;
        local_230 = v8;
        v2 = v8;
    }
    v9 = sub_141164940(sub_1411638c0, &local_238, v2 > 511 ? v3 : (uint64_t)local_22c, a3, &shadow_3);
    if (a1 != 0 && a2 != 0) {
        if ((int32_t)v9 < a2) {
            v10 = v9;
        } else {
            v10 = a2 - 1;
        }
        *(uint8_t *)(v10 + a1) = 0;
    }
    return;
}
