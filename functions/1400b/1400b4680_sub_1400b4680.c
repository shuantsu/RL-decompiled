/* sub_1400b4680 @ 0x1400b4680
 * 230 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400b41f0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400b4752 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400b4680(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

// 0x1400b4680 sub_1400b4680 (230 bytes)
// likely: that there is no result (heuristic)
void sub_1400b4680(uint64_t a1, void *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    struct class_141fff7e0 *v1;
    uint64_t v2, v3, v4, v6, v7, v8;
    void *v5, *v9;

    *(uint128_u *)(a2 + 96) = xmm6;
    v1 = *(ptr_u *)(a2 + 80);
    v1->vt = (void *)&g_141fff7e0;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x20_64;
    if (v4 == 0) {
        free(v5, a2, v3) /* likely */;
        return;
    }
    a2 = v5 + (v4 << 3);
    v3 = v4 - 1;
    v6 = v4 & 7;
    if (v6 != 0) {
        v7 = 0;
        do {
            a2 = a2 - 8;
            *(uint64_u *)a2 = 0;
            v7 = v7 + 1;
        } while (v6 != v7);
        v4 = v4 - v7;
    }
    if (v3 >= 7) {
        v8 = 0;
        do {
            v9 = a2 + (v8 << 3);
            *(uint64_u *)(v9 - 8) = 0;
            *(uint64_u *)(v9 - 16) = 0;
            *(uint64_u *)(v9 - 24) = 0;
            *(uint64_u *)(v9 - 32) = 0;
            *(uint64_u *)(v9 - 40) = 0;
            *(uint64_u *)(v9 - 48) = 0;
            *(uint64_u *)(v9 - 56) = 0;
            *(uint64_u *)(v9 - 64) = 0;
            v8 = v8 - 8;
        } while (-v4 != v8);
    }
    free(v5, a2, v3) /* likely */;
    return;
}
