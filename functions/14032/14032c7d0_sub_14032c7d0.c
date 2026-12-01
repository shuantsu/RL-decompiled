/* sub_14032c7d0 @ 0x14032c7d0
 * 151 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14032c80b sub_140324c10
 *   0x14032c821 memcpy (import)
 *   0x14032c851 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14032c7d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032c7d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14032c7d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c7d0_1) == 12, "");

struct s_14032c7d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c7d0_0) == 16, "");

// 0x14032c7d0 sub_14032c7d0 (151 bytes)
// likely: the result (heuristic)
struct s_14032c7d0_0 *sub_14032c7d0(struct s_14032c7d0_0 *a1, struct s_14032c7d0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    a1->f0x8_32 = 0;
    v2 = a1->f0xc_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0xc_32 = v1;
            a1->f0x0_64 = sub_140324c10(a1->f0x0_64, (uint32_t)(v1 << 2), 8) /* likely */;
        }
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 2) /* likely */;
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    if (v2 != 0) {
        a1->f0xc_32 = 0;
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            a1->f0x0_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    return a1;
}
