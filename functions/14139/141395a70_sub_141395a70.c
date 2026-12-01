/* sub_141395a70 @ 0x141395a70
 * 259 bytes, 15 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141395a94 sub_141395950
 *   0x141395af4 sub_141395fb0
 *   0x141395b14 EnterCriticalSection (import)
 *   0x141395b34 sub_141395fb0
 *   0x141395b4a LeaveCriticalSection (import)
 *   0x141395b57 LeaveCriticalSection (import)
 * tail calls:
 *   sub_1413961c0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251fcb0 g_14251fcb0 read 8
 * interface:
 *   signature: i64@rax sub_141395a70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141395a70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1413960e0_3; /* likely: accessed elsewhere (types.h) */

struct s_141395a70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141395a70_0) == 24, "");

// 0x141395a70 sub_141395a70 (259 bytes)
// likely: the result (heuristic)
uint64_t sub_141395a70(struct s_141395a70_0 *a1, uint64_t a2, struct s_1413960e0_3 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x10_64;
    if (v1 >= 17) {
        return sub_141395950(a1, a2, v1, a3, a4);
    }
    if (a2 <= 512) {
        return sub_1413961c0(a1, (a2 + 15) & 0xfffffffffffffff0, a3, a4);
    }
    if (a4 == 0) {
        v2 = *(uint64_u *)&g_14251fcb0 + 8;
        EnterCriticalSection(v2, a2, v1) /* likely */;
        shadow_0 = 0;
        for (;;) {
            v3 = sub_141395fb0(a1, a2, a1->f0x10_64, &shadow_0, a3);
            if (v3 != 0) break;
            if (shadow_0 == (uint8_t)v3) {
                LeaveCriticalSection(v2) /* likely */;
                return 0;
            }
        }
        LeaveCriticalSection(v2) /* likely */;
    } else {
        shadow_0 = 0;
        do {
            v3 = sub_141395fb0(a1, a2, a1->f0x10_64, &shadow_0, a3);
            if (v3 != 0) {
                return v3;
            }
        } while (shadow_0 != (uint8_t)v3);
    }
    return v3;
}
