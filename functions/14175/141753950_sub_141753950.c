/* sub_141753950 @ 0x141753950
 * 140 bytes, 3 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417539a9 sub_14174f470
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141753950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141753950_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141753950_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753950_0) == 24, "");

struct s_141753950_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753950_1) == 12, "");

struct s_141753950_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753950_32) == 12, "");

// 0x141753950 sub_141753950 (140 bytes)
// likely: that there is no result (heuristic)
void sub_141753950(struct s_141753950_0 *a1, struct s_141753950_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5;
    struct s_141753950_32 *v6;

    v1 = a1->f0x8_64;
    v2 = a2->f0x0_32;
    v3 = a2->f0x4_32;
    v4 = a2->f0x8_32;
    if (a1->f0x10_64 <= v1) {
        v5 = (((int64_t)(v1 - a1->f0x0_64) / 12) << 1) + 2;
        sub_14174f470(a1, v5);
    }
    v6 = (struct s_141753950_32 *)a1->f0x8_64;
    v6->f0x0_32 = v2;
    v6->f0x4_32 = v3;
    v6->f0x8_32 = v4;
    a1->f0x8_64 = a1->f0x8_64 + 12;
    return;
}
