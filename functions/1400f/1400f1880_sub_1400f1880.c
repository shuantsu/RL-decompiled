/* sub_1400f1880 @ 0x1400f1880
 * 278 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400f16e0; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400f1971 free (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f1880(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f1880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64; /* pointer */
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f1880_1) == 104, "");

// 0x1400f1880 sub_1400f1880 (278 bytes)
// likely: that there is no result (heuristic)
void sub_1400f1880(uint64_t a1, struct s_1400f1880_1 *a2)
{
    void *v1, *v2, *v3, *v7, *v8, *v13;
    uint64_t v4, v5, v6, v9, v10, v11, v12;

    v1 = (void *)a2->f0x40_64;
    v2 = (void *)a2->f0x48_64;
    if (a2->f0x60_64 == 0) {
        a2->f0x30_64 = (uint64_t)v1;
        return;
    }
    v3 = v1;
    do {
        v4 = *(uint64_u *)(v3 + 8);
        v5 = *(uint64_u *)(v3 + 16);
        v6 = v4 < v5 ? v4 : v5;
        v7 = *(ptr_u *)(v3 + 24);
        if (v6 == 0) goto continue_b10;
        v8 = v7 + (v6 << 3);
        v9 = v6 & 7;
        if (v9 == 0) {
            v10 = v6;
        } else {
            v11 = 0;
            do {
                v8 = v8 - 8;
                *(uint64_u *)v8 = 0;
                v11 = v11 + 1;
            } while (v9 != v11);
            v10 = v6 - v11;
        }
        if (v6 - 1 < 7) goto continue_b10;
        v12 = 0;
        do {
            v13 = v8 + (v12 << 3);
            *(uint64_u *)(v13 - 8) = 0;
            *(uint64_u *)(v13 - 16) = 0;
            *(uint64_u *)(v13 - 24) = 0;
            *(uint64_u *)(v13 - 32) = 0;
            *(uint64_u *)(v13 - 40) = 0;
            *(uint64_u *)(v13 - 48) = 0;
            *(uint64_u *)(v13 - 56) = 0;
            *(uint64_u *)(v13 - 64) = 0;
            v12 = v12 - 8;
        } while (-v10 != v12);
    continue_b10:
        free(v7) /* likely */;
        v3 = v3 + 32;
    } while (v2 != v3);
    a2->f0x30_64 = (uint64_t)v1;
    return;
}
