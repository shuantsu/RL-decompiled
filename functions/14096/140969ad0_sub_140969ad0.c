/* sub_140969ad0 @ 0x140969ad0
 * 138 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140969b07 _isnan (import)
 *   0x140969b18 _finite (import)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140969ad0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140969ad0 sub_140969ad0 (138 bytes)
// likely: the result (heuristic)
int32_t sub_140969ad0(void *a1)
{
    int64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = 0;
    for (;;) {
        v2 = a1;
        v3 = 0;
        do {
            if ((uint32_t)_isnan(v_fconvert32to64x2((uint64_t)*(uint32_u *)v2)) /* likely */ != 0) {
                return 1;
            }
            if ((uint32_t)_finite(v_fconvert32to64x2((uint64_t)*(uint32_u *)v2)) /* likely */ != 0) goto continue_140969b22;
            return 1;
        continue_140969b22:
            v3 = v3 + 1;
            v2 = v2 + 4;
        } while (v3 < 4);
        v1 = v1 + 1;
        if (v1 >= 4) {
            v4 = 0;
            break;
        }
        a1 = a1 + 16;
    }
    return v4;
}
