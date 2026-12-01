/* sub_1405d12a0 @ 0x1405d12a0
 * 136 bytes, 7 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d12d9 sub_1405fc760
 *   0x1405d12f8 memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405d12a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405d12a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d12a0_1) == 12, "");

struct s_1405d12a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d12a0_0) == 16, "");

// 0x1405d12a0 sub_1405d12a0 (136 bytes)
// likely: the result (heuristic)
struct s_1405d12a0_0 *sub_1405d12a0(struct s_1405d12a0_0 *a1, struct s_1405d12a0_1 *a2)
{
    int32_t v1, v3;
    uint32_t v2;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 != 0) {
        v2 = a1->f0x8_32;
        v3 = v2 + v1;
        if (v3 > (int32_t)a1->f0xc_32) {
            a1->f0xc_32 = v3;
            sub_1405fc760(a1, v2, (uint32_t)v3, 12);
        }
        memmove(a1->f0x0_64 + (int64_t)(int32_t)a1->f0x8_32 * 12, a2->f0x0_64, (int64_t)v1 * 12) /* likely */;
        a2->f0x8_32 = 0;
        a1->f0x8_32 = a1->f0x8_32 + v1;
    }
    return a1;
}
