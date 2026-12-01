/* sub_141494040 @ 0x141494040
 * 154 bytes, 12 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149407e sub_141494140
 *   0x14149408f sub_14135f720
 *   0x1414940ad memmove (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141494040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368590_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141494040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494040_0) == 16, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141494040 sub_141494040 (154 bytes)
// likely: that there is no result (heuristic)
void sub_141494040(struct s_141494040_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5;
    struct s_14135f720_0 *v4;

    if (a1->f0x8_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x0_64 + v1 + 40;
        if (*(uint64_u *)v3 != (uint64_t)a2) {
            v2 = v2 + 1;
            v1 = v1 + 56;
        } else if (a1->f0x8_64 != 1) {
            v4 = *(ptr_u *)v3;
            if (v4 != NULL) {
                sub_14135f720(v4);
            }
            v5 = a1->f0x0_64 + v1;
            memmove(v5, v5 + 56, (a1->f0x8_64 - v2) * 56 - 56) /* likely */;
            a1->f0x8_64 = a1->f0x8_64 - 1;
        } else {
            sub_141494140(a1, a1, 0);
        }
    } while (v2 < a1->f0x8_64);
    return;
}
