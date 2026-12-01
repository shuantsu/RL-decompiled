/* sub_141395950 @ 0x141395950
 * 284 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413959e3 sub_141395fb0
 *   0x141395a03 EnterCriticalSection (import)
 *   0x141395a23 sub_141395fb0
 *   0x141395a39 LeaveCriticalSection (import)
 *   0x141395a46 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413960e0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141395950(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395fb0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413960e0_3; /* likely: accessed elsewhere (types.h) */

struct s_141395fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x141395950 sub_141395950 (284 bytes)
// likely: the result (heuristic)
uint64_t sub_141395950(struct s_141395fb0_0 *a1, uint64_t a2, uint64_t a3, struct s_1413960e0_3 *a4, uint8_t a5)
{
    uint64_t v1, v2, v3, v4, v5;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 <= 512) {
        return sub_1413960e0(a1, (a2 + 15) & 0xfffffffffffffff0, a3 > 15 ? a3 : 16, a4, a5);
    }
    v1 = a3 > 7 ? a3 : 8;
    v2 = a2 < v1 ? v1 : a2;
    v3 = (v2 + 7) & 0xfffffffffffffff8;
    if (a5 == 0) {
        v4 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v4, v2) /* likely */;
        shadow_1 = 0;
        for (;;) {
            v5 = sub_141395fb0(a1, v3, v1, &shadow_1, a4);
            if (v5 != 0) break;
            if (shadow_1 == (uint8_t)v5) {
                LeaveCriticalSection(v4) /* likely */;
                return 0;
            }
        }
        LeaveCriticalSection(v4) /* likely */;
    } else {
        shadow_1 = 0;
        do {
            v5 = sub_141395fb0(a1, v3, v1, &shadow_1, a4);
            if (v5 != 0) {
                return v5;
            }
        } while (shadow_1 != (uint8_t)v5);
    }
    return v5;
}
