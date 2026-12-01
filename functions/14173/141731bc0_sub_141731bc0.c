/* sub_141731bc0 @ 0x141731bc0
 * 134 bytes, 11 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731be4 sub_141730280
 *   0x141731bfb sub_141730fb0
 *   0x141731c07 sub_141730f50
 *   0x141731c24 sub_1417317e0
 *   0x141731c31 _errno (import)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a9978 g_1423a9978 read 8
 *   0x142537168 g_142537168 read 8
 * interface:
 *   signature: i64@rax sub_141731bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1417317e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141731bc0 sub_141731bc0 (134 bytes)
// likely: the result (heuristic)
uint64_t sub_141731bc0(void *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        if (a2 == 0) {
            sub_141730f50(a1);
            return 0;
        }
        v1 = sub_1417317e0(*(uint64_u *)&g_1423a9978, a1, a2, 0);
    } else {
        if (*(uint64_u *)&g_142537168 != 2) {
            if ((uint8_t)sub_141730280() == 0) {
                v1 = 0;
                goto L_b9;
            }
        }
        v1 = sub_141730fb0(*(uint64_u *)&g_1423a9978, a2 != 0 ? a2 : 8);
    }
    if (v1 != 0) {
        return v1;
    }
L_b9:
    *(uint32_u *)_errno() /* likely */ = 12;
    return v1;
}
