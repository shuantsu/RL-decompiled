/* sub_14173b2d0 @ 0x14173b2d0
 * 153 bytes, 16 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173b349 SwitchToThread (import)
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173b2d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14173b2d0 sub_14173b2d0 (153 bytes)
// likely: the result (heuristic)
int8_t sub_14173b2d0(void *a1)
{
    int64_t v1, v2;
    bool v3;
    int32_t v4;
    uint64_t v5;

    v1 = *(uint64_u *)a1;
    if (v1 <= 2) {
        do {
            v2 = *(uint64_u *)a1;
            v3 = v1 == v2;
            *(uint64_u *)a1 = v3 ? v1 + 1 : v2;
            if (v3) {
                return 0;
            }
            v1 = *(uint64_u *)a1;
        } while (v1 < 3);
    }
    if (*(uint64_u *)a1 != (uint64_t)v1) {
        return 1;
    }
    v4 = 1;
    do {
        if (v4 > 16) {
            SwitchToThread() /* likely */;
        } else {
            if (v4 != 0) {
                v5 = v4;
                do {
                    pause();
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            v4 = v4 << 1;
        }
    } while (*(uint64_u *)a1 == (uint64_t)v1);
    return 1;
}
