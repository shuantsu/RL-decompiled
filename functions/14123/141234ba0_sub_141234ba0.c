/* sub_141234ba0 @ 0x141234ba0
 * 87 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141234ba7 __chkstk
 *   0x141234bbc sub_1411ec470
 *   0x141234bd0 sub_141234e00
 * tail calls:
 *   sub_1411ec330
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251a530 g_14251a530 read|write 8
 * interface:
 *   signature: void sub_141234ba0(i64 a0@rcx (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec330_0; /* likely: accessed elsewhere (types.h) */

// 0x141234ba0 sub_141234ba0 (87 bytes)
// likely: that there is no result; parameter a1 (heuristic)
void sub_141234ba0(uint64_t a1)
{
    uint64_t v1, v2;

    __chkstk();
    if (*(uint64_u *)&g_14251a530 == 0) {
        v1 = sub_1411ec470();
        *(uint64_u *)&g_14251a530 = v1;
        if (v1 == 0) {
            return;
        }
    }
    v2 = sub_141234e00(a1) /* likely */;
    if (v2 == 0) {
        return;
    }
    sub_1411ec330(*(uint64_u *)&g_14251a530, v2, 0); return;
}
