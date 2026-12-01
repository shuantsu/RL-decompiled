/* sub_14164aac0 @ 0x14164aac0
 * 111 bytes, 10 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164aad3 sub_1413cb860
 *   0x14164ab1f sub_141376760
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200c8fc "%s"
 * interface:
 *   signature: void sub_14164aac0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413cb860_0; /* likely: accessed elsewhere (types.h) */

// 0x14164aac0 sub_14164aac0 (111 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14164aac0(void *a1, uint32_t a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_1413cb860(*(uint64_u *)(a1 - 24));
    if (v1 == NULL) {
        return;
    }
    if (a2 == 1) {
        v2 = 0x34000;
    } else if (a2 == 2) {
        v2 = 0x24000;
    } else if (a2 == 3) {
        v2 = 0x6000;
    } else {
        v2 = 4096;
    }
    shadow_0 = v2;
    sub_141376760(v1, &shadow_0, "%s", a3) /* likely */;
    return;
}
