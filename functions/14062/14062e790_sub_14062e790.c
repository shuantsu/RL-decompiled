/* sub_14062e790 @ 0x14062e790
 * 122 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062e7a0 sub_14037a890
 *   0x14062e7cf (indirect)
 *   0x14062e7f9 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14062e790(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_14062e790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062e790_0) == 84, "");

// 0x14062e790 sub_14062e790 (122 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_14062e790_0 *sub_14062e790(struct s_14062e790_0 *a1, uint64_t a2)
{
    uint64_t v1;
    int32_t v2, v3;

    sub_14037a890(a1, a2) /* likely */;
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 16, 4) /* likely */;
        return a1;
    }
    v1 = a2 + 19;
    v2 = 3;
    do {
        VCALL(a1, 1)(a1, v1, 1) /* likely */;
        v3 = v2 - 1;
        v1 = v1 - 1;
        v2 = v3;
    } while (v2 > -1);
    return a1;
}
