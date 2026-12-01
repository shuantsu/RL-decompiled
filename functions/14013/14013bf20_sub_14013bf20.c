/* sub_14013bf20 @ 0x14013bf20
 * 381 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14013be00; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14013bfdb free (import)
 *   0x14013c091 free (import)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14013bf20(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14013bf20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013bf20_32) == 32, "");

// 0x14013bf20 sub_14013bf20 (381 bytes)
// likely: that there is no result (heuristic)
void sub_14013bf20(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3, v6, v7, v8, v11, v12, v13, v16, v17, v18;
    void *v4, *v5, *v9, *v14, *v15, *v19;
    struct s_14013bf20_32 *v10;

    v1 = *(uint64_u *)(a2 + 40);
    v2 = *(uint64_u *)(a2 + 48);
    v3 = v1 < v2 ? v1 : v2;
    v4 = *(ptr_u *)(a2 + 56);
    if (v3 == 0) {
        v5 = a2;
    } else {
        v5 = v4 + (v3 << 3);
        v2 = v3 - 1;
        v6 = v3 & 7;
        if (v6 != 0) {
            v7 = 0;
            do {
                v5 = v5 - 8;
                *(uint64_u *)v5 = 0;
                v7 = v7 + 1;
            } while (v6 != v7);
            v3 = v3 - v7;
        }
        if (v2 >= 7) {
            v3 = -v3;
            v8 = 0;
            do {
                v9 = v5 + (v8 << 3);
                *(uint64_u *)(v9 - 8) = 0;
                *(uint64_u *)(v9 - 16) = 0;
                *(uint64_u *)(v9 - 24) = 0;
                *(uint64_u *)(v9 - 32) = 0;
                *(uint64_u *)(v9 - 40) = 0;
                *(uint64_u *)(v9 - 48) = 0;
                *(uint64_u *)(v9 - 56) = 0;
                *(uint64_u *)(v9 - 64) = 0;
                v8 = v8 - 8;
            } while (v3 != v8);
        }
    }
    free(v4, v5, v2, v3) /* likely */;
    v10 = *(ptr_u *)(a2 + 64);
    v11 = v10->f0x8_64;
    v12 = v10->f0x10_64;
    v13 = v11 < v12 ? v11 : v12;
    v14 = (void *)v10->f0x18_64;
    if (v13 == 0) {
        v15 = (void *)__clobbered_rdx;
        free(v14, v15, v12, v13) /* likely */;
        return;
    }
    v15 = v14 + (v13 << 3);
    v12 = v13 - 1;
    v16 = v13 & 7;
    if (v16 != 0) {
        v17 = 0;
        do {
            v15 = v15 - 8;
            *(uint64_u *)v15 = 0;
            v17 = v17 + 1;
        } while (v16 != v17);
        v13 = v13 - v17;
    }
    if (v12 >= 7) {
        v13 = -v13;
        v18 = 0;
        do {
            v19 = v15 + (v18 << 3);
            *(uint64_u *)(v19 - 8) = 0;
            *(uint64_u *)(v19 - 16) = 0;
            *(uint64_u *)(v19 - 24) = 0;
            *(uint64_u *)(v19 - 32) = 0;
            *(uint64_u *)(v19 - 40) = 0;
            *(uint64_u *)(v19 - 48) = 0;
            *(uint64_u *)(v19 - 56) = 0;
            *(uint64_u *)(v19 - 64) = 0;
            v18 = v18 - 8;
        } while (v13 != v18);
    }
    free(v14, v15, v12, v13) /* likely */;
    return;
}
