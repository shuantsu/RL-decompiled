/* sub_1401512f0 @ 0x1401512f0
 * 461 bytes, 17 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401514c0, unwind sub_1401514e0
 * calls:
 *   0x1401513e1 free (import)
 *   0x1401514b1 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 *   0x14251f138 g_14251f138 write 8
 *   0x14251f148 g_14251f148 read 8
 *   0x14251f150 g_14251f150 read 8
 *   0x14251f158 g_14251f158 read 8
 *   0x14251f168 g_14251f168 read 8
 *   0x14251f170 g_14251f170 read 8
 *   0x14251f178 g_14251f178 read 8
 * interface:
 *   signature: void sub_1401512f0()  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1401512f0 sub_1401512f0 (461 bytes)
// likely: that there is no result (heuristic)
void sub_1401512f0(void)
{
    void *rdx; // = rdx at entry
    uint64_t v1, v2, v3, v5, v6, v7, v9, v10, v11, v14, v15, v16;
    void *v4, *v8, *v12, *v13, *v17;
    uint64_t local_10;

    local_10 = 0xfffffffffffffffe;
    *(ptr_u *)&g_14251f138 = (void *)&g_142002820;
    v1 = *(uint64_u *)&g_14251f168;
    v2 = *(uint64_u *)&g_14251f170;
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)&g_14251f178;
    if (v3 != 0) {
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
    }
    free(v4, rdx, v2, v3) /* likely */;
    v9 = *(uint64_u *)&g_14251f148;
    v10 = *(uint64_u *)&g_14251f150;
    v11 = v9 < v10 ? v9 : v10;
    v12 = *(ptr_u *)&g_14251f158;
    if (v11 == 0) {
        v13 = (void *)__clobbered_rdx;
        free(v12, v13, v10, v11) /* likely */;
        return;
    }
    v13 = v12 + (v11 << 3);
    v10 = v11 - 1;
    v14 = v11 & 7;
    if (v14 != 0) {
        v15 = 0;
        do {
            v13 = v13 - 8;
            *(uint64_u *)v13 = 0;
            v15 = v15 + 1;
        } while (v14 != v15);
        v11 = v11 - v15;
    }
    if (v10 >= 7) {
        v11 = -v11;
        v16 = 0;
        do {
            v17 = v13 + (v16 << 3);
            *(uint64_u *)(v17 - 8) = 0;
            *(uint64_u *)(v17 - 16) = 0;
            *(uint64_u *)(v17 - 24) = 0;
            *(uint64_u *)(v17 - 32) = 0;
            *(uint64_u *)(v17 - 40) = 0;
            *(uint64_u *)(v17 - 48) = 0;
            *(uint64_u *)(v17 - 56) = 0;
            *(uint64_u *)(v17 - 64) = 0;
            v16 = v16 - 8;
        } while (v11 != v16);
    }
    free(v12, v13, v10, v11) /* likely */;
    return;
}
