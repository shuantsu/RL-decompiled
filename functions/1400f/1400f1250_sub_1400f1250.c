/* sub_1400f1250 @ 0x1400f1250
 * 272 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f1360
 * calls:
 *   0x1400f1341 free (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f1250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400f1250 sub_1400f1250 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1400f1250(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9;
    void *v4, *v5, *v10;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2 == a3) {
        return;
    }
    do {
        v1 = *(uint64_u *)(a2 + 8);
        v2 = *(uint64_u *)(a2 + 16);
        v3 = v1 < v2 ? v1 : v2;
        v4 = *(ptr_u *)(a2 + 24);
        if (v3 == 0) goto continue_b10;
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        if (v6 == 0) {
            v7 = v3;
        } else {
            v8 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v8 = v8 + 1;
            } while (v6 != v8);
            v7 = v3 - v8;
        }
        if (v3 - 1 < 7) goto continue_b10;
        v9 = 0;
        do {
            v10 = v5 + (v9 << 3);
            *(uint64_u *)(v10 - 8) = 0;
            *(uint64_u *)(v10 - 16) = 0;
            *(uint64_u *)(v10 - 24) = 0;
            *(uint64_u *)(v10 - 32) = 0;
            *(uint64_u *)(v10 - 40) = 0;
            *(uint64_u *)(v10 - 48) = 0;
            *(uint64_u *)(v10 - 56) = 0;
            *(uint64_u *)(v10 - 64) = 0;
            v9 = v9 - 8;
        } while (-v7 != v9);
    continue_b10:
        free(v4) /* likely */;
        a2 = a2 + 32;
    } while (a2 != a3);
    return;
}
