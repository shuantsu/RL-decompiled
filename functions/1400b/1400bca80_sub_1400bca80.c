/* sub_1400bca80 @ 0x1400bca80
 * 253 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bcb80
 * calls:
 *   0x1400bcb71 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251deb0 g_14251deb0 write 8
 *   0x14251dec0 g_14251dec0 read 8
 *   0x14251dec8 g_14251dec8 read 8
 *   0x14251ded0 g_14251ded0 read 8
 * interface:
 *   signature: void sub_1400bca80()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400bca80 sub_1400bca80 (253 bytes)
// likely: that there is no result (heuristic)
void sub_1400bca80(void)
{
    void *rdx; // = rdx at entry
    uint64_t v1, v2, v3, v5, v6, v7;
    void *v4, *v8;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    *(ptr_u *)&g_14251deb0 = (void *)&g_141fff7e0;
    v1 = *(uint64_u *)&g_14251dec0;
    v2 = *(uint64_u *)&g_14251dec8;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&g_14251ded0;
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
