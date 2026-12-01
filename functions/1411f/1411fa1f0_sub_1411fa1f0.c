/* sub_1411fa1f0 @ 0x1411fa1f0
 * 149 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa20b __chkstk
 *   0x1411fa21f sub_1411f8690
 *   0x1411fa231 sub_1411e9000
 *   0x1411fa254 sub_14121bfe0
 *   0x1411fa25b sub_1411e8dd0
 *   0x1411fa263 sub_1411f85e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411fa1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8b00_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa1f0 sub_1411fa1f0 (149 bytes)
// likely: the result (heuristic)
int32_t sub_1411fa1f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1411f8b00_0 *v1;
    uint64_t v2;
    uint32_t v3;

    __chkstk();
    v1 = (struct s_1411f8b00_0 *)sub_1411f8690();
    if (v1 != NULL) {
        sub_1411e9000();
        v2 = sub_14121bfe0(v1, 0, a3, a2, a4, a1, 0);
        sub_1411e8dd0();
        sub_1411f85e0(v1);
        v3 = v2;
    } else {
        v3 = (uint64_t)v1 - 1;
    }
    return v3;
}
