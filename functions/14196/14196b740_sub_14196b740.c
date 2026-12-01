/* sub_14196b740 @ 0x14196b740
 * 340 bytes, 5 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196b77f sub_140dd6340
 *   0x14196b795 sub_1418560e0
 *   0x14196b7d7 sub_140dd6340
 *   0x14196b7ed sub_1418560e0
 *   0x14196b837 sub_140dd6340
 *   0x14196b84d sub_1418560e0
 *   0x14196b877 __security_check_cookie
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200c8fc "%s"
 *   0x1420a5bb0 "====== Axis: %u\n"
 *   0x1420a5bc8 "EP: SV: %u, Min: %u, Position: %f\n"
 *   0x1420a5bf0 "SV: minEPS %u, %u, %u maxEPS: %u, %u, %u\n"
 * interface:
 *   signature: void sub_14196b740(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196b740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196b740_0) == 64, "");

// 0x14196b740 sub_14196b740 (340 bytes)
// likely: that there is no result (heuristic)
void sub_14196b740(struct s_14196b740_0 *a1)
{
    uint32_t v1, v6, v8, v9;
    struct s_14196b740_0 *v2;
    uint64_t v3, v4, v5, v7;
    uint8_t local_428[1024];

    v1 = 0;
    v2 = a1;
    do {
        sub_140dd6340(local_428, "====== Axis: %u\n", v1) /* likely */;
        sub_1418560e0(3, "%s", local_428, __noarg);
        if (v2->f0xc_32 != 0) {
            v3 = 0;
            do {
                v4 = v3 << 3;
                v5 = v4 + v2->f0x0_64;
                v6 = *(uint32_u *)(v5 + 4);
                sub_140dd6340(local_428, "EP: SV: %u, Min: %u, Position: %f\n", v6 & 0x7fffffff, v6 & 0x80000000, *(uint32_u *)v5) /* likely */;
                sub_1418560e0(3, "%s", local_428, __noarg);
                v7 = ((uint64_t)(*(uint32_u *)(v4 + v2->f0x0_64 + 4) & 0x7fffffff) << 5) + *(uint64_u *)a1->f0x38_64;
                sub_140dd6340(local_428, "SV: minEPS %u, %u, %u maxEPS: %u, %u, %u\n", *(uint32_u *)v7, *(uint32_u *)(v7 + 4), *(uint32_u *)(v7 + 8), *(uint32_u *)(v7 + 12), *(uint32_u *)(v7 + 16), *(uint32_u *)(v7 + 20)) /* likely */;
                sub_1418560e0(3, "%s", local_428, __noarg);
                v8 = (uint32_t)v3 + 1;
                v3 = v8;
            } while (v8 < v2->f0xc_32);
        }
        v9 = v1 + 1;
        v1 = v9;
        v2 = (void *)v2 + 16;
    } while (v1 < 3);
    return;
}
