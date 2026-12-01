/* sub_141367670 @ 0x141367670
 * 104 bytes, 10 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413676a9 sub_14135f700
 *   0x1413676b9 sub_1413709c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1290 g_1423a1290 addr
 * interface:
 *   signature: void sub_141367670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141367670 sub_141367670 (104 bytes)
// likely: that there is no result (heuristic)
void sub_141367670(uint64_t a1, uint64_t a2)
{
    void *v1, *v3;
    struct s_14135f700_0 *v2;

    if (a2 == 0) {
        return;
    }
    v1 = (void *)((a2 << 4) - 16 + a1);
    do {
        v2 = *(ptr_u *)(v1 + 8);
        if (v2 != NULL) {
            sub_14135f700(v2);
        }
        v3 = *(ptr_u *)v1;
        if ((void *)v3 != &g_1423a1290) {
            sub_1413709c0(*(uint64_u *)v3);
        }
        v1 = v1 - 16;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
