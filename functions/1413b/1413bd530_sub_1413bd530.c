/* sub_1413bd530 @ 0x1413bd530
 * 72 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413bd549 sub_14028ee20
 *   0x1413bd56e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413bd530(i64 a0@rcx, ...)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14028ee20_0; /* likely: accessed elsewhere (types.h) */

// 0x1413bd530 sub_1413bd530 (72 bytes)
// likely: that there is no result (heuristic)
void sub_1413bd530(struct s_14028ee20_0 *a1, ...)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry
    uint64_t r9; // = r9 at entry
    void *v1;
    uint8_t local_18[16];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = rdx;
    shadow_2 = r8;
    shadow_3 = r9;
    v1 = (void *)sub_14028ee20(a1);
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, local_18, shadow_1, &shadow_2, 0x21000) /* likely */;
    }
    return;
}
