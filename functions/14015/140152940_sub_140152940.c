/* sub_140152940 @ 0x140152940
 * 402 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140152720; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140152a0e free (import)
 *   0x140152ac4 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: void sub_140152940(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x140152940 sub_140152940 (402 bytes)
// likely: that there is no result (heuristic)
void sub_140152940(uint64_t a1, void *a2)
{
    void *v1, *v6, *v10, *v15, *v16, *v20;
    struct class_142002820 *v2, *v11;
    uint64_t v3, v4, v5, v7, v8, v9, v12, v13, v14, v17, v18, v19;

    v1 = a2 + 128;
    v2 = *(ptr_u *)v1;
    v2->vt = (void *)&g_142002820;
    v3 = v2->f0x30_64;
    v4 = v2->f0x38_64;
    v5 = v3 < v4 ? v3 : v4;
    v6 = (void *)v2->f0x40_64;
    if (v5 != 0) {
        a2 = v6 + (v5 << 3);
        v4 = v5 - 1;
        v7 = v5 & 7;
        if (v7 != 0) {
            v8 = 0;
            do {
                a2 = a2 - 8;
                *(uint64_u *)a2 = 0;
                v8 = v8 + 1;
            } while (v7 != v8);
            v5 = v5 - v8;
        }
        if (v4 >= 7) {
            v5 = -v5;
            v9 = 0;
            do {
                v10 = a2 + (v9 << 3);
                *(uint64_u *)(v10 - 8) = 0;
                *(uint64_u *)(v10 - 16) = 0;
                *(uint64_u *)(v10 - 24) = 0;
                *(uint64_u *)(v10 - 32) = 0;
                *(uint64_u *)(v10 - 40) = 0;
                *(uint64_u *)(v10 - 48) = 0;
                *(uint64_u *)(v10 - 56) = 0;
                *(uint64_u *)(v10 - 64) = 0;
                v9 = v9 - 8;
            } while (v5 != v9);
        }
    }
    free(v6, a2, v4, v5) /* likely */;
    v11 = *(ptr_u *)v1;
    v12 = v11->f0x10_64;
    v13 = v11->f0x18_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)v11->f0x20_64;
    if (v14 == 0) {
        v16 = (void *)__clobbered_rdx;
        free(v15, v16, v13, v14) /* likely */;
        return;
    }
    v16 = v15 + (v14 << 3);
    v13 = v14 - 1;
    v17 = v14 & 7;
    if (v17 != 0) {
        v18 = 0;
        do {
            v16 = v16 - 8;
            *(uint64_u *)v16 = 0;
            v18 = v18 + 1;
        } while (v17 != v18);
        v14 = v14 - v18;
    }
    if (v13 >= 7) {
        v14 = -v14;
        v19 = 0;
        do {
            v20 = v16 + (v19 << 3);
            *(uint64_u *)(v20 - 8) = 0;
            *(uint64_u *)(v20 - 16) = 0;
            *(uint64_u *)(v20 - 24) = 0;
            *(uint64_u *)(v20 - 32) = 0;
            *(uint64_u *)(v20 - 40) = 0;
            *(uint64_u *)(v20 - 48) = 0;
            *(uint64_u *)(v20 - 56) = 0;
            *(uint64_u *)(v20 - 64) = 0;
            v19 = v19 - 8;
        } while (v14 != v19);
    }
    free(v15, v16, v13, v14) /* likely */;
    return;
}
