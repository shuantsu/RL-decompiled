/* sub_14173a290 @ 0x14173a290
 * 108 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173a2b4 VirtualAlloc (import)
 *   0x14173a2df sub_141739f70
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14173a290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417391c0_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_141739f70_0; /* likely: accessed elsewhere (types.h) */

// 0x14173a290 sub_14173a290 (108 bytes)
// likely: the result; the types of 2 variables (heuristic)
void *sub_14173a290(struct s_141739f70_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2;

    v1 = (void *)VirtualAlloc(0, a2, 0x3000, 4) /* likely */;
    if (v1 != NULL) {
        *(uint8_t *)a3 = 1;
        return v1;
    }
    v2 = (void *)sub_141739f70(a1, 1, a2, 0);
    if (v2 != NULL) {
        *(uint8_t *)a3 = 0;
    }
    return v2;
}
