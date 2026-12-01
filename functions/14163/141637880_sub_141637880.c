/* sub_141637880 @ 0x141637880
 * 141 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416378c4 (indirect)
 *   0x1416378d6 (indirect)
 *   0x1416378e8 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141637880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161dc10_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141637880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141637880_0) == 32, "");

// 0x141637880 sub_141637880 (141 bytes)
// likely: that there is no result (heuristic)
void sub_141637880(struct s_141637880_0 *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4, *v5, *v6;

    v1 = a1->f0x18_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)a1->f0x10_64;
        v4 = v3 + 40 + v2;
        if (*(uint64_u *)v4 != 0) {
            a3(a2, v4) /* likely */;
        }
        v5 = v3 + 24 + v2;
        if (*(uint64_u *)v5 != 0) {
            a3(a2, v5) /* likely */;
        }
        v6 = v3 + 32 + v2;
        if (*(uint64_u *)v6 != 0) {
            a3(a2, v6) /* likely */;
        }
        v2 = v2 + 56;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
