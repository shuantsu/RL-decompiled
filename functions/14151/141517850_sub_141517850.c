/* sub_141517850 @ 0x141517850
 * 230 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141517889 (indirect)
 *   0x1415178d8 sub_141368770
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141517850(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141517850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141517850_32 * */
    uint64_t f0x8_64; /* struct s_141517850_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64; /* struct s_141517850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517850_0) == 64, "");

struct s_141517850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141517850_32) == 264, "");

// 0x141517850 sub_141517850 (230 bytes)
// likely: that there is no result (heuristic)
void sub_141517850(struct s_141517850_0 *a1)
{
    struct s_141517850_32 *v1;
    void *v2, *v7, *v8;
    uint64_t v3, v4, v5, v6, v9;

    v1 = (struct s_141517850_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        v1 = (struct s_141517850_32 *)VCALL(v2, 14)(v2, a1, 264, 0) /* likely */;
    } else {
        a1->f0x38_64 = v1->f0x100_64;
    }
    if (v1 == NULL) {
        a1->f0x0_64 = a1->f0x0_64 - 8;
        return;
    }
    v3 = a1->f0x28_64;
    v4 = v3 + 1;
    if (v4 >= a1->f0x28_64) {
        if (v4 > a1->f0x30_64) {
            v5 = (v4 >> 2) + v4;
            sub_141368770((void *)a1 + 32, (void *)a1 + 32, v5);
        }
    } else if (v4 < a1->f0x30_64 >> 1) {
        v6 = v4;
        sub_141368770((void *)a1 + 32, (void *)a1 + 32, v6);
    }
    v7 = (void *)a1->f0x20_64;
    a1->f0x28_64 = v4;
    v8 = v7 + (v3 << 3);
    if (v8 != NULL) {
        *(ptr_u *)v8 = v1;
    }
    v9 = a1->f0x10_64 - 8;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x18_64 = v9;
    a1->f0x10_64 = (uint64_t)&v1->f0x100_64;
    a1->f0x0_64 = (uint64_t)v1;
    return;
}
