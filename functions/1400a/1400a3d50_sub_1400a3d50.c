/* sub_1400a3d50 @ 0x1400a3d50
 * 332 bytes, 6 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_1400a2550; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x1400a3e43 free (import)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_1400a3d50(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400a3d50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400a3d50_1) == 216, "");

// 0x1400a3d50 sub_1400a3d50 (332 bytes)
// likely: that there is no result (heuristic)
void sub_1400a3d50(uint64_t a1, struct s_1400a3d50_1 *a2)
{
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v3, v6, v7, v8;
    void *v4, *v5;

    *(uint128_u *)((void *)a2 + 400) = xmm11;
    *(uint128_u *)((void *)a2 + 384) = xmm10;
    *(uint128_u *)((void *)a2 + 368) = xmm9;
    *(uint128_u *)((void *)a2 + 352) = xmm8;
    *(uint128_u *)((void *)a2 + 336) = xmm7;
    *(uint128_u *)((void *)a2 + 320) = xmm6;
    a2->f0x50_64 = (uint64_t)&g_141fff7e0;
    v1 = a2->f0x60_64;
    v2 = a2->f0x68_64;
    v3 = v1 < v2 ? v1 : v2;
    v4 = (void *)a2->f0x70_64;
    if (v3 != 0) {
        v5 = v4 + (v3 << 3);
        v6 = v3 & 7;
        v7 = v3;
        while (v6 != 0) {
            v7 = v7 - 1;
            v5 = v5 - 8;
            *(uint64_u *)v5 = 0;
            v6 = v6 - 1;
        }
        if (v3 - 1 >= 7) {
            do {
                *(uint64_u *)(v5 - 8) = 0;
                *(uint64_u *)(v5 - 16) = 0;
                *(uint64_u *)(v5 - 24) = 0;
                *(uint64_u *)(v5 - 32) = 0;
                *(uint64_u *)(v5 - 40) = 0;
                *(uint64_u *)(v5 - 48) = 0;
                *(uint64_u *)(v5 - 56) = 0;
                v5 = v5 - 64;
                *(uint64_u *)v5 = 0;
                v7 = v7 - 8;
            } while (v7 != 0);
        }
    }
    free(v4) /* likely */;
    v8 = a2->f0xc8_64;
    a2->f0x38_64 = a2->f0xd0_64;
    a2->f0x30_64 = v8;
    return;
}
