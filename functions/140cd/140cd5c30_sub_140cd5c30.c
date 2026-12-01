/* sub_140cd5c30 @ 0x140cd5c30
 * 178 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5c7e (indirect)
 *   0x140cd5c8a sub_14135f700
 *   0x140cd5cbe sub_140cd5800
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd5c30(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140cd5c30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5c30_0) == 24, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x140cd5c30 sub_140cd5c30 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140cd5c30(struct s_140cd5c30_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5;
    void *v4, *v6;
    struct s_14135f700_0 *v7;

    v1 = a1->f0x8_64;
    if (a3 >= v1) {
        if (a3 <= a1->f0x10_64) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
    } else {
        v3 = a3;
        v4 = (void *)(a1->f0x0_64 - 16 + (v1 << 4));
        v5 = v1 - a3;
        for (; v1 != v3; v3 = 1, v4 = (uint64_t)v4 - 16, v5 = v1 - 1) {
            v1 = v5;
            v6 = *(ptr_u *)(v4 + 8);
            if (v6 != NULL) {
                VCALL(v6, 2)(v6) /* likely */;
            }
            v7 = *(ptr_u *)v4;
            if (v7 != NULL) {
                sub_14135f700(v7);
            }
        }
        if (a3 >= a1->f0x10_64 >> 1) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = a3;
    }
    sub_140cd5800(a1, a2, v2);
    a1->f0x8_64 = a3;
    return;
}
