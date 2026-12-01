/* sub_1400b8830 @ 0x1400b8830
 * 243 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400b7f70; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400b890f free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400b8830(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, xmm6, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b8830_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1400b8830_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b8830_1) == 200, "");

struct s_1400b8830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b8830_32) == 160, "");

// 0x1400b8830 sub_1400b8830 (243 bytes)
// likely: that there is no result (heuristic)
void sub_1400b8830(uint64_t a1, struct s_1400b8830_1 *a2)
{
    uint128_t xmm6; // = xmm6 at entry
    struct s_1400b8830_32 *v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10;
    void *v5, *v6, *v11;

    *(uint128_u *)((void *)a2 + 208) = xmm6;
    v1 = (struct s_1400b8830_32 *)a2->f0xc0_64;
    v1->f0x78_64 = (uint64_t)&g_141fff7e0;
    v2 = v1->f0x88_64;
    v3 = v1->f0x90_64;
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)v1->f0x98_64;
    if (v4 == 0) {
        free(v5) /* likely */;
        return;
    }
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
    free(v5) /* likely */;
    return;
}
