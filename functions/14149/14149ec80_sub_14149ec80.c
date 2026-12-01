/* sub_14149ec80 @ 0x14149ec80
 * 111 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149eca0 sub_14149ecf0
 *   0x14149ecc8 sub_14149d310
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14149ec80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14149ebe0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14149ec80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149ec80_0) == 32, "");

struct s_14149d310_0; /* likely: accessed elsewhere (types.h) */

// 0x14149ec80 sub_14149ec80 (111 bytes)
// likely: that there is no result (heuristic)
void sub_14149ec80(struct s_14149ec80_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    struct s_14149d310_0 *v2;

    v1 = a1->f0x8_64;
    sub_14149ecf0(a1, a1->f0x18_64, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (struct s_14149d310_0 *)(v1 * 136 + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v3 = a2 - v1;
    do {
        if (v2 != NULL) {
            sub_14149d310(v2);
        }
        v2 = (void *)v2 + 136;
        v3 = v3 - 1;
    } while (v3 != 0);
    return;
}
