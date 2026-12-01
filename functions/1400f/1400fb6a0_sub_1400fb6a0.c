/* sub_1400fb6a0 @ 0x1400fb6a0
 * 399 bytes, 17 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400fb530; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400fb76f free (import)
 *   0x1400fb821 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 * interface:
 *   signature: void sub_1400fb6a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400fb6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fb6a0_32) == 112, "");

// 0x1400fb6a0 sub_1400fb6a0 (399 bytes)
// likely: that there is no result (heuristic)
void sub_1400fb6a0(uint64_t a1, void *a2)
{
    struct s_1400fb6a0_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v15, v16, v17;
    void *v5, *v9, *v13, *v14, *v18;

    v1 = *(ptr_u *)(a2 + 32);
    v1->f0x18_64 = (uint64_t)&g_142002480;
    v2 = v1->f0x58_64;
    v3 = v1->f0x60_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x68_64;
    if (v4 != 0) {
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
            v4 = -v4;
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
            } while (v4 != v8);
        }
    }
    free(v5, a2, v3, v4) /* likely */;
    v10 = v1->f0x38_64;
    v11 = v1->f0x40_64;
    v12 = v10 < v11 ? v10 : v11;
    v13 = (void *)v1->f0x48_64;
    if (v12 == 0) {
        v14 = (void *)__clobbered_rdx;
        free(v13, v14, v11, v12) /* likely */;
        return;
    }
    v14 = v13 + (v12 << 3);
    v11 = v12 - 1;
    v15 = v12 & 7;
    if (v15 != 0) {
        v16 = 0;
        do {
            v14 = v14 - 8;
            *(uint64_u *)v14 = 0;
            v16 = v16 + 1;
        } while (v15 != v16);
        v12 = v12 - v16;
    }
    if (v11 >= 7) {
        v12 = -v12;
        v17 = 0;
        do {
            v18 = v14 + (v17 << 3);
            *(uint64_u *)(v18 - 8) = 0;
            *(uint64_u *)(v18 - 16) = 0;
            *(uint64_u *)(v18 - 24) = 0;
            *(uint64_u *)(v18 - 32) = 0;
            *(uint64_u *)(v18 - 40) = 0;
            *(uint64_u *)(v18 - 48) = 0;
            *(uint64_u *)(v18 - 56) = 0;
            *(uint64_u *)(v18 - 64) = 0;
            v17 = v17 - 8;
        } while (v12 != v17);
    }
    free(v13, v14, v11, v12) /* likely */;
    return;
}
