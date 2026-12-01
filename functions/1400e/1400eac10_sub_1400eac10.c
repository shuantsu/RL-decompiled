/* sub_1400eac10 @ 0x1400eac10
 * 404 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400eaab0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400eace1 free (import)
 *   0x1400ead93 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: void sub_1400eac10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400eac10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_3659 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eac10_1) == 56, "");

struct class_142002820; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x30_64, f0x38_64, f0x40_64 */

// 0x1400eac10 sub_1400eac10 (404 bytes)
// likely: that there is no result (heuristic)
void sub_1400eac10(uint64_t a1, struct s_1400eac10_1 *a2)
{
    struct class_142002820 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20;
    void *v5, *v6, *v11, *v15, *v16, *v21;

    v1 = (struct class_142002820 *)a2->f0x30_64;
    v1->vt = (void *)&g_142002820;
    v2 = v1->f0x30_64;
    v3 = v1->f0x38_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x40_64;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    v12 = v1->f0x10_64;
    v13 = v1->f0x18_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)v1->f0x20_64;
    if (v14 == 0) {
        free(v15) /* likely */;
        return;
    }
    v16 = v15 + (v14 << 3);
    v17 = v14 & 7;
    if (v17 == 0) {
        v18 = v14;
    } else {
        v19 = 0;
        do {
            v16 = v16 - 8;
            *(uint64_u *)v16 = 0;
            v19 = v19 + 1;
        } while (v17 != v19);
        v18 = v14 - v19;
    }
    if (v14 - 1 >= 7) {
        v20 = 0;
        do {
            v21 = v16 + (v20 << 3);
            *(uint64_u *)(v21 - 8) = 0;
            *(uint64_u *)(v21 - 16) = 0;
            *(uint64_u *)(v21 - 24) = 0;
            *(uint64_u *)(v21 - 32) = 0;
            *(uint64_u *)(v21 - 40) = 0;
            *(uint64_u *)(v21 - 48) = 0;
            *(uint64_u *)(v21 - 56) = 0;
            *(uint64_u *)(v21 - 64) = 0;
            v20 = v20 - 8;
        } while (-v18 != v20);
    }
    free(v15) /* likely */;
    return;
}
