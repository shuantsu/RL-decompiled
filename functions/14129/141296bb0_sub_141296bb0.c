/* sub_141296bb0 @ 0x141296bb0
 * 176 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141296bcb __chkstk
 *   0x141296be4 sub_1411ec540
 *   0x141296bf5 sub_1411ec790
 *   0x141296c03 sub_141297940
 *   0x141296c15 sub_1411ec540
 *   0x141296c23 sub_1411ec470
 *   0x141296c39 sub_1411ec580
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141296bb0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141297940_1; /* likely: accessed elsewhere (types.h) */

// 0x141296bb0 sub_141296bb0 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_141296bb0(uint64_t a1, struct s_1411ec790_0 *a2, struct s_1411ec580_0 *a3)
{
    uint32_t v1;
    struct s_1411ec580_0 *v2, *v3;
    int32_t v4;

    __chkstk();
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v1 = 0;
        v2 = a3;
        for (;;) {
            v3 = (struct s_1411ec580_0 *)sub_141297940(__noarg, sub_1411ec790(a2, v1), v2);
            if (v3 != NULL) goto continue_141296c13;
            if (a3 == NULL) {
                sub_1411ec580(v2, sub_1411e9f20);
            }
            a3 = NULL;
            return (uint64_t)a3;
        continue_141296c13:
            v4 = v1 + 1;
            if (v4 < (int32_t)sub_1411ec540(a2)) {
                v1 = v4;
                v2 = v3;
            } else {
                a3 = v3;
                break;
            }
        }
    }
    if (a3 != NULL) {
        return (uint64_t)a3;
    }
    a3 = (struct s_1411ec580_0 *)sub_1411ec470();
    return (uint64_t)a3;
}
