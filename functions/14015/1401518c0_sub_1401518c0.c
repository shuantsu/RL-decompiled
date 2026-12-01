/* sub_1401518c0 @ 0x1401518c0
 * 414 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_140151500; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x140151999 free (import)
 *   0x140151a4f free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002820 g_142002820 stored
 * interface:
 *   signature: void sub_1401518c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401518c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1401518c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401518c0_1) == 144, "");

struct s_1401518c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401518c0_32) == 160, "");

// 0x1401518c0 sub_1401518c0 (414 bytes)
// likely: that there is no result (heuristic)
void sub_1401518c0(uint64_t a1, struct s_1401518c0_1 *a2)
{
    struct s_1401518c0_32 *v1, *v12;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21;
    void *v5, *v6, *v11, *v16, *v17, *v22;

    v1 = (struct s_1401518c0_32 *)a2->f0x88_64;
    v1->f0x58_64 = (uint64_t)&g_142002820;
    v2 = v1->f0x88_64;
    v3 = v1->f0x90_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x98_64;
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
    v12 = (struct s_1401518c0_32 *)a2->f0x88_64;
    v13 = v12->f0x68_64;
    v14 = v12->f0x70_64;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)v12->f0x78_64;
    if (v15 == 0) {
        free(v16) /* likely */;
        return;
    }
    v17 = v16 + (v15 << 3);
    v18 = v15 & 7;
    if (v18 == 0) {
        v19 = v15;
    } else {
        v20 = 0;
        do {
            v17 = v17 - 8;
            *(uint64_u *)v17 = 0;
            v20 = v20 + 1;
        } while (v18 != v20);
        v19 = v15 - v20;
    }
    if (v15 - 1 >= 7) {
        v21 = 0;
        do {
            v22 = v17 + (v21 << 3);
            *(uint64_u *)(v22 - 8) = 0;
            *(uint64_u *)(v22 - 16) = 0;
            *(uint64_u *)(v22 - 24) = 0;
            *(uint64_u *)(v22 - 32) = 0;
            *(uint64_u *)(v22 - 40) = 0;
            *(uint64_u *)(v22 - 48) = 0;
            *(uint64_u *)(v22 - 56) = 0;
            *(uint64_u *)(v22 - 64) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    }
    free(v16) /* likely */;
    return;
}
