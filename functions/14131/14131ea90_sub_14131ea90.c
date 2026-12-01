/* sub_14131ea90 @ 0x14131ea90
 * 100 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131ea9b __chkstk
 *   0x14131eac5 sub_141215d50
 * tail calls:
 *   mac_key_fromdata
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8140c "priv"
 * interface:
 *   signature: i32@rax sub_14131ea90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14131f010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14131f010_0; /* likely: accessed elsewhere (types.h) */

// 0x14131ea90 sub_14131ea90 (100 bytes)
// likely: the result (heuristic)
int32_t sub_14131ea90(struct s_14131f010_0 *a1, void *a2)
{
    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (sub_141215d50(a2, "priv") == 0) {
        return 1;
    }
    return mac_key_fromdata(a1, a2);
}
