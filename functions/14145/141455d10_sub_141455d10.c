/* sub_141455d10 @ 0x141455d10
 * 133 bytes, 13 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141455d72 sub_1414501f0
 *   0x141455d85 sub_141454c90
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141455d10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e3e0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141455d10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455d10_0) == 16, "");

// 0x141455d10 sub_141455d10 (133 bytes)
// likely: that there is no result (heuristic)
void sub_141455d10(struct s_141455d10_0 *a1)
{
    uint64_t v1, v4;
    bool v2, v5;
    void *v3, *v6, *v7, *v8;

    v1 = a1->f0x8_64;
    v2 = v1 == 0;
    if (v2) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = v1 - 1;
    v5 = v3 == NULL;
    if (v5) {
        v6 = NULL;
    } else if (v4 < v1) {
        v6 = v3 + (v4 << 1);
    } else {
        v6 = NULL;
    }
    if (*(uint16_u *)v6 != 0) {
        return;
    }
    if (!v2) {
        if (v5 || v4 >= v1) {
            v7 = NULL;
        } else {
            v7 = v3 + (v4 << 1);
        }
        if (*(uint16_u *)v7 == 0) {
            v1 = v4;
        }
    }
    v8 = (void *)a1 + 32;
    sub_1414501f0(v8, v1, 1);
    sub_141454c90(v8, v1 + 1, 1);
    return;
}
