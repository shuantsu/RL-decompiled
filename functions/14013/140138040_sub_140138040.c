/* sub_140138040 @ 0x140138040
 * 237 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140138130
 * calls:
 *   0x140138121 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f090 g_14251f090 read 8
 *   0x14251f098 g_14251f098 read 8
 *   0x14251f0a0 g_14251f0a0 read 8
 * interface:
 *   signature: void sub_140138040()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140138040 sub_140138040 (237 bytes)
// likely: that there is no result (heuristic)
void sub_140138040(void)
{
    void *rdx; // = rdx at entry
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    v1 = *(uint64_u *)&g_14251f090;
    v2 = *(uint64_u *)&g_14251f098;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&g_14251f0a0;
    if (v3 == 0) {
        free(v4, rdx, v2, v3) /* likely */;
        return;
    }
    rdx = v4 + (v3 << 3);
    v2 = v3 - 1;
    v5 = v3 & 7;
    if (v5 != 0) {
        v6 = 0;
        do {
            rdx = rdx - 8;
            *(uint64_u *)rdx = 0;
            v6 = v6 + 1;
        } while (v5 != v6);
        v3 = v3 - v6;
    }
    if (v2 >= 7) {
        v3 = -v3;
        v7 = 0;
        do {
            v8 = rdx + (v7 << 3);
            *(uint64_u *)(v8 - 8) = 0;
            *(uint64_u *)(v8 - 16) = 0;
            *(uint64_u *)(v8 - 24) = 0;
            *(uint64_u *)(v8 - 32) = 0;
            *(uint64_u *)(v8 - 40) = 0;
            *(uint64_u *)(v8 - 48) = 0;
            *(uint64_u *)(v8 - 56) = 0;
            *(uint64_u *)(v8 - 64) = 0;
            v7 = v7 - 8;
        } while (v3 != v7);
    }
    free(v4, rdx, v2, v3) /* likely */;
    return;
}
