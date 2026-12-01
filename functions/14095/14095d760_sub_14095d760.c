/* sub_14095d760 @ 0x14095d760
 * 97 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095d76e wcschr (import)
 *   0x14095d780 wcschr (import)
 *   0x14095d792 wcschr (import)
 *   0x14095d7a4 wcschr (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14095d760(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14095d760 sub_14095d760 (97 bytes)
// likely: the result; parameter a1 (heuristic)
int32_t sub_14095d760(uint64_t a1)
{
    bool v1;

    if (wcschr(a1, 58) /* likely */ == 0) {
        if (wcschr(a1, 47) /* likely */ == 0) {
            if (wcschr(a1, 63) /* likely */ == 0) {
                v1 = wcschr(a1, 35) /* likely */ == 0;
                return v1;
            }
        }
    }
    return 0;
}
