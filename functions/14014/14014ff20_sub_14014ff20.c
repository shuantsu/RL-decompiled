/* sub_14014ff20 @ 0x14014ff20
 * 231 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140150010, unwind sub_140150030
 * calls:
 *   0x14014ff90 sub_1417096b8
 *   0x14014ffd7 sub_1417096b8
 *   0x14014fff7 _invalid_parameter_noinfo_noreturn (import)
 *   0x14014ffff _invalid_parameter_noinfo_noreturn (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14014ff20(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14014ff20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14014ff20_0) == 24, "");

// 0x14014ff20 sub_14014ff20 (231 bytes)
// likely: that there is no result (heuristic)
void sub_14014ff20(struct s_14014ff20_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v7, *v9;
    struct s_14014ff20_0 *v3;
    uint64_t v5, v8;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v1 == v2) {
        v3 = a1;
    } else {
        do {
            v3 = *(ptr_u *)v1;
            if (v3 == NULL) goto continue_b8;
            v4 = v1 + 16;
            v5 = *(uint64_u *)v4 - (uint64_t)v3;
            if (v5 >= 4096) {
                v6 = (void *)v3 - 8;
                v7 = v6 - *(uint64_u *)v6;
                if ((uint64_t)v7 > 31) {
                    _invalid_parameter_noinfo_noreturn(v7, v5) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            *(uint128_u *)v1 = 0;
            *(uint64_u *)v4 = 0;
            v3 = (struct s_14014ff20_0 *)__clobbered_rcx;
        continue_b8:
            v1 = v1 + 24;
        } while (v2 != v1);
        v1 = (void *)a1->f0x0_64;
    }
    v8 = a1->f0x10_64 - (uint64_t)v1;
    if (v8 >= 4096) {
        v9 = v1 - 8;
        if ((uint64_t)v9 - *(uint64_u *)v9 > 31) {
            _invalid_parameter_noinfo_noreturn(v3, v8) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return;
}
