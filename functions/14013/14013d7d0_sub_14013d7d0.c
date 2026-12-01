/* sub_14013d7d0 @ 0x14013d7d0
 * 411 bytes, 17 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14013d0d0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013d8a6 free (import)
 *   0x14013d958 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002480 g_142002480 stored
 * interface:
 *   signature: void sub_14013d7d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013d7d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013d7d0_1) == 272, "");

// 0x14013d7d0 sub_14013d7d0 (411 bytes)
// likely: that there is no result (heuristic)
void sub_14013d7d0(uint64_t a1, struct s_14013d7d0_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v9, v11, v12, v13, v16, v17, v18, v19;
    void *v4, *v5, *v10, *v14, *v15, *v20;

    a2->f0xb8_64 = (uint64_t)&g_142002480;
    v1 = a2->f0xf8_64;
    v2 = a2->f0x100_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0x108_64;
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
    v11 = a2->f0xd8_64;
    v12 = a2->f0xe0_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)a2->f0xe8_64;
    if (v13 == 0) {
        free(v14) /* likely */;
        return;
    }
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
    if (v13 - 1 >= 7) {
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
    }
    free(v14) /* likely */;
    return;
}
