/* sub_1414d41c0 @ 0x1414d41c0
 * 135 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d4239 sub_1413c5310
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a2090 g_1423a2090 arg|stored
 * interface:
 *   signature: i64@rax sub_1414d41c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414d41c0 sub_1414d41c0 (135 bytes)
// likely: the result (heuristic)
void *sub_1414d41c0(void *a1, struct s_1413c4ca0_0 *a2)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = a1;
    v2 = 19;
    for (;;) {
        *(uint64_u *)v1 = 0;
        *(uint64_u *)(v1 + 8) = 0;
        *(uint64_u *)(v1 + 16) = 0;
        v3 = v1 + 64;
        *(uint64_u *)(v1 + 24) = 0;
        *(uint64_u *)(v1 + 32) = 0;
        *(uint64_u *)(v1 + 40) = 0;
        *(uint64_u *)(v1 + 48) = 0;
        *(uint64_u *)(v1 + 56) = 0;
        if (v2 != 1) {
            v1 = v3;
            v2 = v2 - 1;
        } else {
            break;
        }
    }
    *(uint64_u *)v3 = 0;
    *(uint64_u *)(v1 + 72) = 0;
    *(uint64_u *)(v1 + 80) = 0;
    *(uint64_u *)(v1 + 88) = 0;
    *(ptr_u *)(a1 + 1248) = a2;
    *(ptr_u *)(a1 + 1256) = (void *)&g_1423a2090;
    sub_1413c5310(a2, a1, &g_1423a2090, 156);
    return a1;
}
