/* sub_1400f19a0 @ 0x1400f19a0
 * 282 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f16e0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f1a91 free (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f19a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f19a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f19a0_1) == 104, "");

// 0x1400f19a0 sub_1400f19a0 (282 bytes)
// likely: that there is no result (heuristic)
void sub_1400f19a0(uint64_t a1, struct s_1400f19a0_1 *a2)
{
    void *v1, *v2, *v6, *v7, *v12;
    uint64_t v3, v4, v5, v8, v9, v10, v11;

    v1 = (void *)a2->f0x48_64;
    if (a2->f0x60_64 == 0) {
        a2->f0x30_64 = a2->f0x28_64;
        return;
    }
    v2 = (void *)a2->f0x58_64;
    do {
        v3 = *(uint64_u *)(v2 + 8);
        v4 = *(uint64_u *)(v2 + 16);
        v5 = v3 < v4 ? v3 : v4;
        v6 = *(ptr_u *)(v2 + 24);
        if (v5 == 0) goto continue_b10;
        v7 = v6 + (v5 << 3);
        v8 = v5 & 7;
        if (v8 == 0) {
            v9 = v5;
        } else {
            v10 = 0;
            do {
                v7 = v7 - 8;
                *(uint64_u *)v7 = 0;
                v10 = v10 + 1;
            } while (v8 != v10);
            v9 = v5 - v10;
        }
        if (v5 - 1 < 7) goto continue_b10;
        v11 = 0;
        do {
            v12 = v7 + (v11 << 3);
            *(uint64_u *)(v12 - 8) = 0;
            *(uint64_u *)(v12 - 16) = 0;
            *(uint64_u *)(v12 - 24) = 0;
            *(uint64_u *)(v12 - 32) = 0;
            *(uint64_u *)(v12 - 40) = 0;
            *(uint64_u *)(v12 - 48) = 0;
            *(uint64_u *)(v12 - 56) = 0;
            *(uint64_u *)(v12 - 64) = 0;
            v11 = v11 - 8;
        } while (-v9 != v11);
    continue_b10:
        free(v6) /* likely */;
        v2 = v2 + 32;
    } while (v1 != v2);
    a2->f0x30_64 = a2->f0x28_64;
    return;
}
