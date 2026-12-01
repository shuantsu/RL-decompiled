/* sub_1401292c0 @ 0x1401292c0
 * 233 bytes, 12 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1401293b0
 * calls:
 *   0x140129310 sub_14038f5c0
 *   0x140129328 sub_14038f5c0
 *   0x140129341 memmove (import)
 *   0x140129376 sub_1417096b8
 *   0x1401293a1 _invalid_parameter_noinfo_noreturn (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401292c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401292c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401292c0_0) == 24, "");

// 0x1401292c0 sub_1401292c0 (233 bytes)
// likely: that there is no result (heuristic)
void sub_1401292c0(struct s_1401292c0_0 *a1, int64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5, *v10, *v11;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    v3 = a2 << 1;
    v4 = a2 < 0 ? 0xffffffffffffffff : v3;
    if (v4 < 4096) {
        if (v4 == 0) {
            v5 = NULL;
        } else {
            v5 = (void *)sub_14038f5c0(v4) /* likely */;
        }
    } else {
        v6 = sub_14038f5c0(v4 > 0xffffffffffffffd8 ? 0xffffffffffffffff : v4 + 39) /* likely */;
        v5 = (void *)((v6 + 39) & 0xffffffffffffffe0);
        *(uint64_u *)(v5 - 8) = v6;
    }
    v7 = a1->f0x0_64;
    memmove(v5, v7, a1->f0x8_64 - v7) /* likely */;
    v8 = a1->f0x0_64;
    if (v8 != 0) {
        v9 = a1->f0x10_64 - v8;
        if (v9 >= 4096) {
            v10 = (void *)(v8 - 8);
            v11 = v10 - *(uint64_u *)v10;
            if ((uint64_t)v11 > 31) {
                _invalid_parameter_noinfo_noreturn(v11, v9) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
    }
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_64 = (uint64_t)v5 + ((int64_t)(v2 - v1) >> 1 << 1);
    a1->f0x10_64 = (uint64_t)v5 + v3;
    return;
}
