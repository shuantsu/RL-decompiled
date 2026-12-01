/* sub_1400efcb0 @ 0x1400efcb0
 * 255 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400efaa0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400efd91 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400efcb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400efcb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct class_3644 * */
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400efcb0_1) == 96, "");

struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400efcb0 sub_1400efcb0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_1400efcb0(uint64_t a1, struct s_1400efcb0_1 *a2)
{
    void *v1, *v6, *v11;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10;

    *(ptr_u *)a2->f0x38_64 = (void *)&g_141fff7e0;
    v1 = (void *)a2->f0x30_64;
    v2 = a2->f0x58_64 + (uint64_t)v1;
    v3 = *(uint64_u *)(v2 + 16);
    v4 = *(uint64_u *)(v2 + 24);
    v5 = v3 < v4 ? v3 : v4;
    v6 = *(ptr_u *)(v2 + 32);
    if (v5 != 0) {
        v1 = v6 + (v5 << 3);
        v7 = v5 & 7;
        if (v7 == 0) {
            v8 = v5;
        } else {
            v9 = 0;
            do {
                v1 = v1 - 8;
                *(uint64_u *)v1 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v5 - v9;
        }
        if (v5 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v1 + (v10 << 3);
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
    free(v6, v1) /* likely */;
    a2->f0x50_64 = a2->f0x40_64;
    return;
}
