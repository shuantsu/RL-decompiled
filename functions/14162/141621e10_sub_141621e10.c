/* sub_141621e10 @ 0x141621e10
 * 166 bytes, 15 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621e6c sub_1416510a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141621e10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141621e10_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141621e10_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621e10_0) == 24, "");

// 0x141621e10 sub_141621e10 (166 bytes)
// likely: that there is no result (heuristic)
void sub_141621e10(struct s_141621e10_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x8_64;
    v3 = v2 + a3;
    if (v3 >= v2) {
        if (v3 > a1->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_1416510a0(a1, a1, v4);
        }
    } else if (v3 < a1->f0x10_64 >> 1) {
        v5 = v3;
        sub_1416510a0(a1, a1, v5);
    }
    v6 = (void *)(a1->f0x0_64 + v2);
    a1->f0x8_64 = v3;
    if (v1) {
        return;
    }
    do {
        if (v6 != NULL) {
            *(uint8_t *)v6 = *(uint8_t *)a2;
        }
        v6 = v6 + 1;
        a2 = a2 + 1;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
