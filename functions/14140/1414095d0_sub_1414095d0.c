/* sub_1414095d0 @ 0x1414095d0
 * 147 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414095f3 sub_1413741b0
 *   0x141409618 sub_141397690
 *   0x14140962b sub_141374a60
 *   0x141409641 sub_141374a60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414095d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414095d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414095d0_0) == 32, "");

struct s_141374a60_0; /* likely: accessed elsewhere (types.h) */

// 0x1414095d0 sub_1414095d0 (147 bytes)
// likely: the result (heuristic)
struct s_141374a60_0 *sub_1414095d0(struct s_1414095d0_0 *a1, struct s_141374a60_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413741b0(a2);
    shadow_0 = (a1->f0x18_64 & 0xfffffffffffffffc) + 12;
    if (a3 >= a4) {
        return a2;
    }
    v1 = a5;
    do {
        v2 = sub_141397690(&shadow_0);
        if ((uint32_t)v2 == 0) break;
        if ((uint32_t)v2 == 10) {
            if (v1 != 0) {
                sub_141374a60(a2, 10);
            }
        } else {
            sub_141374a60(a2, (uint32_t)v2);
            a3 = a3 + 1;
        }
    } while (a3 < a4);
    return a2;
}
