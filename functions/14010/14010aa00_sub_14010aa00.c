/* sub_14010aa00 @ 0x14010aa00
 * 315 bytes, 15 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * funclet: unwind action (destroys objects of the parent's frame) of sub_14010a970; the exception handler calls it with that function's frame in rdx
 * calls:
 *   0x14010aa53 sub_1417096b8
 *   0x14010ab24 free (import)
 *   0x14010ab33 _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 * interface:
 *   signature: void sub_14010aa00(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14010aa00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64; /* pointer */
    uint8_t _pad_0x88[40];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010aa00_32) == 184, "");

struct s_14010aa00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010aa00_33) == 24, "");

// 0x14010aa00 sub_14010aa00 (315 bytes)
// likely: that there is no result (heuristic)
void sub_14010aa00(uint64_t a1, void *a2)
{
    struct s_14010aa00_32 *v1;
    struct s_14010aa00_33 *v2;
    uint64_t v3, v4, v7, v8, v9, v11, v12, v13;
    void *v5, *v6, *v10, *v14;

    v1 = *(ptr_u *)(a2 + 40);
    v2 = *(ptr_u *)(a2 + 32);
    v3 = v2->f0x0_64;
    if (v3 != 0) {
        v4 = v1->f0xb0_64 - v3;
        if (v4 >= 4096) {
            v5 = (void *)(v3 - 8);
            v6 = v5 - *(uint64_u *)v5;
            if ((uint64_t)v6 > 31) {
                _invalid_parameter_noinfo_noreturn(v6, v4) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)v2 = 0;
        v2->f0x10_64 = 0;
        a2 = (void *)__clobbered_rdx;
    }
    v1->f0x60_64 = (uint64_t)&g_141fff7e0;
    v7 = v1->f0x70_64;
    v8 = v1->f0x78_64;
    v9 = v7 < v8 ? v7 : v8;
    v10 = (void *)v1->f0x80_64;
    if (v9 == 0) {
        free(v10, a2, v8) /* likely */;
        return;
    }
    a2 = v10 + (v9 << 3);
    v8 = v9 - 1;
    v11 = v9 & 7;
    if (v11 != 0) {
        v12 = 0;
        do {
            a2 = a2 - 8;
            *(uint64_u *)a2 = 0;
            v12 = v12 + 1;
        } while (v11 != v12);
        v9 = v9 - v12;
    }
    if (v8 >= 7) {
        v13 = 0;
        do {
            v14 = a2 + (v13 << 3);
            *(uint64_u *)(v14 - 8) = 0;
            *(uint64_u *)(v14 - 16) = 0;
            *(uint64_u *)(v14 - 24) = 0;
            *(uint64_u *)(v14 - 32) = 0;
            *(uint64_u *)(v14 - 40) = 0;
            *(uint64_u *)(v14 - 48) = 0;
            *(uint64_u *)(v14 - 56) = 0;
            *(uint64_u *)(v14 - 64) = 0;
            v13 = v13 - 8;
        } while (-v9 != v13);
    }
    free(v10, a2, v8) /* likely */;
    return;
}
