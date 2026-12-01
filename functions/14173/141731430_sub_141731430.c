/* sub_141731430 @ 0x141731430
 * 282 bytes, 7 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141731445 __acrt_iob_func (import)
 *   0x141731455 fputs (import)
 *   0x141731463 __acrt_iob_func (import)
 *   0x141731473 fputs (import)
 *   0x14173147e __acrt_iob_func (import)
 *   0x14173148e fputs (import)
 *   0x141731499 __acrt_iob_func (import)
 *   0x1417314a9 fputs (import)
 *   0x1417314d8 __acrt_iob_func (import)
 *   0x1417314e8 fputs (import)
 *   0x1417314f3 __acrt_iob_func (import)
 *   0x141731503 fputs (import)
 *   0x14173150e __acrt_iob_func (import)
 *   0x14173151e fputs (import)
 *   0x141731529 __acrt_iob_func (import)
 *   0x141731539 fputs (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420220a8 "available"
 *   0x14206f1f8 "TBBmalloc: huge pages\t"
 *   0x14206f210 "not "
 *   0x14206f238 "requested"
 * globals:
 *   0x14200c36c g_14200c36c arg
 * interface:
 *   signature: void sub_141731430(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141730d30_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141731430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141731430_0) == 40, "");

// 0x141731430 sub_141731430 (282 bytes)
// likely: that there is no result (heuristic)
void sub_141731430(struct s_141731430_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;

    v1 = a1->f0x0_64;
    v2 = __acrt_iob_func(2) /* likely */;
    fputs("TBBmalloc: huge pages\t", v2) /* likely */;
    if (v1 == 0) {
        v3 = __acrt_iob_func((uint32_t)(v1 + 2)) /* likely */;
        fputs("not ", v3) /* likely */;
    }
    v4 = __acrt_iob_func(2) /* likely */;
    fputs("requested", v4) /* likely */;
    v5 = __acrt_iob_func(2) /* likely */;
    fputs(&g_14200c36c, v5) /* likely */;
    if (a1->f0x0_64 != 0) {
        if (a1->f0x18_64 != 0) {
            a1->f0x20_64 = 1;
            return;
        }
        v6 = __acrt_iob_func(2) /* likely */;
        fputs("TBBmalloc: huge pages\t", v6) /* likely */;
        v7 = __acrt_iob_func(2) /* likely */;
        fputs("not ", v7) /* likely */;
        v8 = __acrt_iob_func(2) /* likely */;
        fputs("available", v8) /* likely */;
        v9 = __acrt_iob_func(2) /* likely */;
        fputs(&g_14200c36c, v9) /* likely */;
    }
    return;
}
