/* sub_1400ffd10 @ 0x1400ffd10
 * 340 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400ffe70
 * calls:
 *   0x1400ffdb5 sub_14038f5c0
 *   0x1400ffdcd sub_14038f5c0
 *   0x1400ffde9 memset (import)
 *   0x1400ffdfb memmove (import)
 *   0x1400ffe30 sub_1417096b8
 *   0x1400ffe55 sub_140f7bc20
 *   0x1400ffe5c _invalid_parameter_noinfo_noreturn (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400ffd10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c40a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400ffd10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffd10_0) == 24, "");

// 0x1400ffd10 sub_1400ffd10 (340 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1400ffd10(struct s_1400ffd10_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v12, v13, v14;
    int64_t v2;
    void *v10, *v15, *v16;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    if (a2 >> 62 != 0) {
        sub_140f7bc20();
        __trap("ud");
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64 - v1;
    v3 = (int64_t)(a1->f0x10_64 - v1) >> 2;
    v4 = v3 >> 1;
    if (v3 > 0x3fffffffffffffff - v4) {
        v5 = a2;
    } else {
        v6 = v4 + v3;
        v5 = v6 < a2 ? a2 : v6;
    }
    v7 = v2 >> 2;
    v8 = v5 << 2;
    v9 = ~(int64_t)-(int32_t)(v5 >> 62 == 0) | v8;
    if (v9 < 4096) {
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v10 = (void *)sub_14038f5c0(v9) /* likely */;
        }
    } else {
        v11 = sub_14038f5c0(v9 < 0xffffffffffffffd9 ? v9 + 39 : 0xffffffffffffffff) /* likely */;
        v10 = (void *)((v11 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(v10 - 8) = v11;
    }
    memset(v10 + (v7 << 2), 0, (a2 - v7) << 2) /* likely */;
    v12 = a1->f0x0_64;
    memmove(v10, v12, a1->f0x8_64 - v12) /* likely */;
    v13 = a1->f0x0_64;
    if (v13 != 0) {
        v14 = a1->f0x10_64 - v13;
        if (v14 >= 4096) {
            v15 = (void *)(v13 - 8);
            v16 = v15 - *(uint64_u *)v15;
            if ((uint64_t)v16 > 31) {
                _invalid_parameter_noinfo_noreturn(v16, v14) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v10;
    a1->f0x8_64 = (uint64_t)v10 + (a2 << 2);
    a1->f0x10_64 = (uint64_t)v10 + v8;
    return;
}
