/* sub_1411a6d00 @ 0x1411a6d00
 * 142 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a6d16 __chkstk
 *   0x1411a6d32 sub_1411f2340
 *   0x1411a6d3d sub_1411fb330
 *   0x1411a6d48 sub_1411f21a0
 *   0x1411a6d53 sub_1411fb330
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f59550 g_141f59550 addr
 * interface:
 *   signature: i64@rax sub_1411a6d00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

// 0x1411a6d00 sub_1411a6d00 (142 bytes)
// likely: the result (heuristic)
void *sub_1411a6d00(struct s_1411fb330_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    __chkstk();
    v1 = (void *)&g_141f59550;
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1411fb330(a1, sub_1411f2340(*(uint32_u *)v1)) == 0) {
            if ((uint32_t)sub_1411fb330(a1, sub_1411f21a0(*(uint32_u *)v1)) == 0) goto continue_1411a6d5c;
        }
        if (a2 != NULL) {
            *(uint64_u *)a2 = v2;
        }
        return v1;
    continue_1411a6d5c:
        v2 = v2 + 1;
        if (v2 >= 9) {
            v1 = NULL;
            break;
        }
        v1 = v1 + 8;
    }
    return v1;
}
