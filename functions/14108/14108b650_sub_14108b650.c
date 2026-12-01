/* sub_14108b650 @ 0x14108b650
 * 245 bytes, 18 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108b6aa sub_14108b460
 *   0x14108b6f0 sub_141088ab0
 *   0x14108b719 memcpy (import)
 *   0x14108b724 sub_141089550
 * tail calls:
 *   sub_14108ab70
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14108b650(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141088e30_1; /* likely: accessed elsewhere (types.h) */

// 0x14108b650 sub_14108b650 (245 bytes)
// likely: the result (heuristic)
uint64_t sub_14108b650(int32_t a1, struct s_141088e30_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7;
    bool v4, v6;

    v1 = a6;
    v2 = a5;
    if (a4 <= 16) {
        return sub_14108ab70((uint32_t)a1, a2, a3, v2, 0, a6);
    }
    v3 = v1 & 2;
    v4 = a3 == NULL;
    if (v4) {
        v5 = 0;
    } else {
        v5 = sub_14108b460((uint32_t)a1, a3);
    }
    v6 = v5 < v2;
    if (v6 || ((uint64_t)a3 & (a4 - 1)) != 0) {
        if (v3 != 0) {
            v7 = 0;
            a3 = (void *)v7;
            return (uint64_t)a3;
        }
    } else if (v3 != 0 || v2 >= v5 >> 1) {
        return (uint64_t)a3;
    }
    v7 = sub_141088ab0((uint32_t)a1, a2, a4, v2);
    if (v7 == 0) {
        a3 = (void *)v7;
        return (uint64_t)a3;
    }
    if (((uint8_t)v1 & 1) == 0 && !v4) {
        memcpy(v7, a3, v6 ? v5 : v2) /* likely */;
    }
    sub_141089550((uint32_t)a1, a3);
    a3 = (void *)v7;
    return (uint64_t)a3;
}
