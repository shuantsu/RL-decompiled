/* sub_1400f2030 @ 0x1400f2030
 * 285 bytes, 22 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f2150, unwind sub_1400f2170
 * calls:
 *   0x1400f2098 (indirect)
 *   0x1400f20d1 sub_1417096b8
 *   0x1400f2118 sub_1417096b8
 *   0x1400f213d _invalid_parameter_noinfo_noreturn (import)
 *   0x1400f2145 _invalid_parameter_noinfo_noreturn (import)
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1400f2030(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f2030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f2030_0) == 24, "");

// 0x1400f2030 sub_1400f2030 (285 bytes)
// likely: that there is no result (heuristic)
void sub_1400f2030(struct s_1400f2030_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v8, *v10;
    struct s_1400f2030_0 *v3;
    uint64_t v7, v9;
    uint64_t local_50;

    local_50 = 0xfffffffffffffffe;
    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    if (v1 == v2) {
        v3 = a1;
    } else {
        v3 = a1;
        do {
            v4 = *(ptr_u *)v1;
            if (v4 == NULL) goto continue_b12;
            v5 = *(ptr_u *)(v1 + 8);
            if (v4 != v5) {
                do {
                    VCALL(v4, 0)(v4, 0) /* likely */;
                    v4 = v4 + 112;
                } while (v5 != v4);
                v4 = *(ptr_u *)v1;
                v3 = (struct s_1400f2030_0 *)__clobbered_rcx;
            }
            v6 = v1 + 16;
            v7 = *(uint64_u *)v6 - (uint64_t)v4;
            if (v7 >= 4096) {
                v8 = v4 - 8;
                if ((uint64_t)v8 - *(uint64_u *)v8 > 31) {
                    _invalid_parameter_noinfo_noreturn(v3, v7) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            *(uint128_u *)v1 = 0;
            *(uint64_u *)v6 = 0;
            v3 = (struct s_1400f2030_0 *)__clobbered_rcx;
        continue_b12:
            v1 = v1 + 24;
        } while (v1 != v2);
        v1 = (void *)a1->f0x0_64;
    }
    v9 = a1->f0x10_64 - (uint64_t)v1;
    if (v9 >= 4096) {
        v10 = v1 - 8;
        if ((uint64_t)v10 - *(uint64_u *)v10 > 31) {
            _invalid_parameter_noinfo_noreturn(v3, v9) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0;
    return;
}
