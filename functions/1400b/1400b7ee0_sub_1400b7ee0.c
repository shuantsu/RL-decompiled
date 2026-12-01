/* sub_1400b7ee0 @ 0x1400b7ee0
 * 129 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400b7eec sub_1400b4a00
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400b7ee0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b4a00_0; /* likely: accessed elsewhere (types.h) */

// 0x1400b7ee0 sub_1400b7ee0 (129 bytes)
// likely: the result (heuristic)
uint64_t sub_1400b7ee0(struct s_1400b4a00_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    v1 = sub_1400b4a00(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    v2 = a2;
    v3 = 1;
    v4 = 0;
    do {
        if (v1 == 1) {
            return v3;
        }
        v5 = v2 / v1;
        v2 = v2 % v1;
        if (v2 == 0) break;
        v4 = v4 + v5 * v3;
        if (v2 == 1) {
            return a2 - v4;
        }
        v6 = v1 % v2;
        v3 = v3 + v1 / v2 * v4;
        v1 = v6;
    } while (v1 != 0);
    return 0;
}
