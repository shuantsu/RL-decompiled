/* sub_1400b40e0 @ 0x1400b40e0
 * 227 bytes, 9 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400b3c40; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400b41af free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400b40e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400b40e0 sub_1400b40e0 (227 bytes)
// likely: that there is no result (heuristic)
void sub_1400b40e0(uint64_t a1, void *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;

    *(uint128_u *)(a2 + 96) = xmm6;
    *(ptr_u *)(a2 + 32) = (void *)&g_141fff7e0;
    v1 = *(uint64_u *)(a2 + 48);
    v2 = *(uint64_u *)(a2 + 56);
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)(a2 + 64);
    if (v3 == 0) {
        free(v4, a2, v2) /* likely */;
        return;
    }
    a2 = v4 + (v3 << 3);
    v2 = v3 - 1;
    v5 = v3 & 7;
    if (v5 != 0) {
        v6 = 0;
        do {
            a2 = a2 - 8;
            *(uint64_u *)a2 = 0;
            v6 = v6 + 1;
        } while (v5 != v6);
        v3 = v3 - v6;
    }
    if (v2 >= 7) {
        v7 = 0;
        do {
            v8 = a2 + (v7 << 3);
            *(uint64_u *)(v8 - 8) = 0;
            *(uint64_u *)(v8 - 16) = 0;
            *(uint64_u *)(v8 - 24) = 0;
            *(uint64_u *)(v8 - 32) = 0;
            *(uint64_u *)(v8 - 40) = 0;
            *(uint64_u *)(v8 - 48) = 0;
            *(uint64_u *)(v8 - 56) = 0;
            *(uint64_u *)(v8 - 64) = 0;
            v7 = v7 - 8;
        } while (-v3 != v7);
    }
    free(v4, a2, v2) /* likely */;
    return;
}
