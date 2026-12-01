/* sub_1412ca230 @ 0x1412ca230
 * 152 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca23b __chkstk
 *   0x1412ca262 sub_1412058f0
 *   0x1412ca276 sub_1412058f0
 *   0x1412ca29b sub_1412058f0
 *   0x1412ca2af sub_1412058f0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ca230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ca230 sub_1412ca230 (152 bytes)
// likely: the result (heuristic)
int32_t sub_1412ca230(struct s_1412058f0_0 *a1, uint64_t a2)
{
    uint32_t v1;

    __chkstk();
    if (a2 > 0xffff) {
        return 0;
    }
    if (a2 < 256) {
        if (a2 >= 128) {
            if ((uint32_t)sub_1412058f0(a1, 129, 1) == 0) {
                return 0;
            }
        }
        v1 = (uint32_t)sub_1412058f0(a1, (uint32_t)a2, 1);
    } else {
        if ((uint32_t)sub_1412058f0(a1, 130, 1) == 0) {
            return 0;
        }
        v1 = (uint32_t)sub_1412058f0(a1, (uint32_t)a2, 2);
    }
    if (v1 != 0) {
        return 1;
    }
    return 0;
}
