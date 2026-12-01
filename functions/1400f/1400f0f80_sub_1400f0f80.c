/* sub_1400f0f80 @ 0x1400f0f80
 * 286 bytes, 14 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f0e90; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f1071 free (import)
 *   0x1400f108b sub_1400f10a0
 * structure: 8 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f0f80(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f10a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1400f0f80 sub_1400f0f80 (286 bytes)
// likely: that there is no result (heuristic)
void sub_1400f0f80(uint64_t a1, void *a2)
{
    struct s_1400f10a0_0 *v1;
    void *v2, *v3, *v7, *v11;
    uint64_t v4, v5, v6, v8, v9, v10;

    v1 = *(ptr_u *)(a2 + 56);
    v2 = *(ptr_u *)(a2 + 48);
    v3 = *(ptr_u *)(a2 + 32);
    if (*(uint64_u *)(a2 + 40) != 0) {
        do {
            v4 = *(uint64_u *)(v2 + 8);
            v5 = *(uint64_u *)(v2 + 16);
            v6 = v4 < v5 ? v4 : v5;
            v7 = *(ptr_u *)(v2 + 24);
            if (v6 == 0) goto continue_b10;
            a2 = v7 + (v6 << 3);
            v5 = v6 - 1;
            v8 = v6 & 7;
            if (v8 != 0) {
                v9 = 0;
                do {
                    a2 = a2 - 8;
                    *(uint64_u *)a2 = 0;
                    v9 = v9 + 1;
                } while (v8 != v9);
                v6 = v6 - v9;
            }
            if (v5 < 7) goto continue_b10;
            v10 = 0;
            do {
                v11 = a2 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v6 != v10);
        continue_b10:
            free(v7, a2, v5) /* likely */;
            v2 = v2 + 32;
            a2 = (void *)__clobbered_rdx;
        } while (v3 != v2);
    }
    if (v1 != NULL) {
        sub_1400f10a0(v1);
    }
    return;
}
