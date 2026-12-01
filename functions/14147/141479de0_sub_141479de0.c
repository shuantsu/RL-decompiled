/* sub_141479de0 @ 0x141479de0
 * 101 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141479e15 sub_141479c40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141479de0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479de0_0) == 28, "");

struct s_141479de0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479de0_1) == 28, "");

// 0x141479de0 sub_141479de0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_141479de0(struct s_141479de0_0 *a1, struct s_141479de0_1 *a2)
{
    uint32_t v1, v2;

    v1 = a2->f0x10_32;
    v2 = a1->f0x10_32;
    if (v1 < v2 && a1->f0x14_32 != 0) {
        sub_141479c40(a2->f0x0_64 + ((uint64_t)v1 << 3), v2 - v1, a2->f0x8_64 + ((uint64_t)a2->f0x18_32 << 3));
    }
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    return;
}
