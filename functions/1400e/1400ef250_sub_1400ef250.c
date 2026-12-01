/* sub_1400ef250 @ 0x1400ef250
 * 514 bytes, 20 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ef460, unwind sub_1400ef480
 * calls:
 *   0x1400ef361 free (import)
 *   0x1400ef431 free (import)
 * structure: 12 ifs, 0 switches, 5 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400ef250(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x1400ef250 sub_1400ef250 (514 bytes)
// likely: that there is no result (heuristic)
void sub_1400ef250(uint64_t a1, struct class_141fff7e0 *a2, void *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a2 == a3) {
        return;
    }
    do {
        a2->f0x30_64 = (uint64_t)&g_141fff7e0;
        v1 = a2->f0x40_64;
        v2 = a2->f0x48_64;
        v3 = v1 < v2 ? v1 : v2;
        v4 = (void *)a2->f0x50_64;
        if (v3 != 0) {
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
            if (v3 - 1 >= 7) {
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
            }
        }
        free(v4) /* likely */;
        a2->vt = (void *)&g_141fff7e0;
        v11 = a2->f0x10_64;
        v12 = a2->f0x18_64;
        v13 = v11 < v12 ? v11 : v12;
        v14 = (void *)a2->f0x20_64;
        if (v13 == 0) goto continue_b18;
        v15 = v14 + (v13 << 3);
        v16 = v13 & 7;
        if (v16 == 0) {
            v17 = v13;
        } else {
            v18 = 0;
            do {
                v15 = v15 - 8;
                *(uint64_u *)v15 = 0;
                v18 = v18 + 1;
            } while (v16 != v18);
            v17 = v13 - v18;
        }
        if (v13 - 1 < 7) goto continue_b18;
        v19 = 0;
        do {
            v20 = v15 + (v19 << 3);
            *(uint64_u *)(v20 - 8) = 0;
            *(uint64_u *)(v20 - 16) = 0;
            *(uint64_u *)(v20 - 24) = 0;
            *(uint64_u *)(v20 - 32) = 0;
            *(uint64_u *)(v20 - 40) = 0;
            *(uint64_u *)(v20 - 48) = 0;
            *(uint64_u *)(v20 - 56) = 0;
            *(uint64_u *)(v20 - 64) = 0;
            v19 = v19 - 8;
        } while (-v17 != v19);
    continue_b18:
        free(v14) /* likely */;
        a2 = (void *)a2 + 112;
    } while (a2 != a3);
    return;
}
