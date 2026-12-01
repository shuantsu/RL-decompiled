/* sub_14013f610 @ 0x14013f610
 * 462 bytes, 17 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14013ed70; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013f701 free (import)
 *   0x14013f7c1 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14013f610(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013f610_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[32];
    uint64_t f0x110_64; /* struct s_14013f610_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f610_1) == 280, "");

struct s_14013f610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f610_32) == 32, "");

// 0x14013f610 sub_14013f610 (462 bytes)
// likely: that there is no result (heuristic)
void sub_14013f610(uint64_t a1, struct s_14013f610_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v7, v8, v9, v10, v12, v13, v14, v17, v18, v19, v20;
    void *v4, *v6, *v11, *v15, *v16, *v21;
    struct s_14013f610_32 *v5;

    *(uint128_u *)((void *)a2 + 288) = xmm6;
    v1 = a2->f0xd8_64;
    v2 = a2->f0xe0_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0xe8_64;
    v5 = (struct s_14013f610_32 *)a2->f0x110_64;
    if (v3 != 0) {
        v6 = v4 + (v3 << 3);
        v7 = v3 & 7;
        if (v7 == 0) {
            v8 = v3;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v3 - v9;
        }
        if (v3 - 1 >= 7) {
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
    free(v4) /* likely */;
    v12 = v5->f0x8_64;
    v13 = v5->f0x10_64;
    v14 = v12 < v13 ? v12 : v13;
    v15 = (void *)v5->f0x18_64;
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
