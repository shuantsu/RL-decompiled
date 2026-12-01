/* sub_14164deb0 @ 0x14164deb0
 * 107 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164def7 sub_141651140
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164deb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14164deb0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14164deb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164deb0_0) == 32, "");

// 0x14164deb0 sub_14164deb0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_14164deb0(struct s_14164deb0_0 *a1, void *a2)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;

    v1 = a1->f0x8_64;
    v2 = (void *)a1->f0x18_64;
    v3 = v1 + 1;
    if (v3 >= v1) {
        if (v3 > a1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_141651140(a1, v2, v4);
        }
    } else if (v3 < a1->f0x10_64 >> 1) {
        v5 = v3;
        sub_141651140(a1, v2, v5);
    }
    v6 = (void *)a1->f0x0_64;
    a1->f0x8_64 = v3;
    *(uint64_u *)(v6 + (v3 << 3) - 8) = *(uint64_u *)a2;
    return;
}
