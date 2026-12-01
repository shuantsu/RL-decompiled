/* sub_14048f8c0 @ 0x14048f8c0
 * 204 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14048f8e1 sub_14048f730
 *   0x14048f8ee sub_14048f730
 *   0x14048f926 sub_140324c10
 *   0x14048f93c memcpy (import)
 *   0x14048f971 sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14048f8c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140468a00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14048f8c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f8c0_1) == 52, "");

struct s_14048f8c0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048f8c0_0) == 56, "");

// 0x14048f8c0 sub_14048f8c0 (204 bytes)
// likely: the result (heuristic)
struct s_14048f8c0_0 *sub_14048f8c0(struct s_14048f8c0_0 *a1, struct s_14048f8c0_1 *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3;

    a1->f0x0_32 = a2->f0x0_32;
    sub_14048f730((void *)a1 + 8, (void *)a2 + 8);
    sub_14048f730((void *)a1 + 24, (void *)a2 + 24);
    if ((void *)&a1->f0x28_64 == &a2->f0x28_64) {
        return a1;
    }
    v1 = a2->f0x30_32;
    a1->f0x30_32 = 0;
    v2 = a1->f0x34_32;
    if (v1 >= 1) {
        if (v2 != (uint32_t)v1) {
            a1->f0x34_32 = v1;
            a1->f0x28_64 = sub_140324c10(a1->f0x28_64, (uint32_t)(v1 << 3), 8) /* likely */;
        }
        memcpy(a1->f0x28_64, a2->f0x28_64, (int64_t)(int32_t)a2->f0x30_32 << 3) /* likely */;
        a1->f0x30_32 = a2->f0x30_32;
        return a1;
    }
    if (v2 != 0) {
        a1->f0x34_32 = 0;
        v3 = a1->f0x28_64;
        if (v3 != 0) {
            a1->f0x28_64 = sub_140324c10(v3, 0, 8) /* likely */;
        }
    }
    return a1;
}
