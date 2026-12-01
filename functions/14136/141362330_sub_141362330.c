/* sub_141362330 @ 0x141362330
 * 140 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141362382 sub_141364610
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141362330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141362330_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141362330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141362330_0) == 24, "");

// 0x141362330 sub_141362330 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141362330(struct s_141362330_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    if (v2 >= v1) {
        if (v2 > a1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_141364610(a1, a1, v3);
        }
    } else if (v2 < a1->f0x10_64 >> 1) {
        v4 = v2;
        sub_141364610(a1, a1, v4);
    }
    v5 = a1->f0x0_64 - 8;
    a1->f0x8_64 = v2;
    v6 = (void *)(v5 + (v2 << 3));
    if (v6 != NULL) {
        *(uint64_u *)v6 = (uint64_t)a2 | 1;
    }
    VCALL(a2, 1)(a2) /* likely */; return;
}
