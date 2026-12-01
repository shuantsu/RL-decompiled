/* sub_1405ce470 @ 0x1405ce470
 * 99 bytes, 6 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ce48c sub_1405dce20
 *   0x1405ce49f memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405ce470(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405ce470_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1405ce470_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce470_1) == 12, "");

struct s_1405ce470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce470_0) == 16, "");

// 0x1405ce470 sub_1405ce470 (99 bytes)
// likely: the result (heuristic)
struct s_1405ce470_0 *sub_1405ce470(struct s_1405ce470_0 *a1, struct s_1405ce470_1 *a2)
{
    int32_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_32;
    if (v1 >= 1) {
        sub_1405dce20(a1, (uint32_t)v1);
        memcpy(a1->f0x0_64, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32 << 5) /* likely */;
        a1->f0x8_32 = a2->f0x8_32;
        return a1;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != 0) {
        a1->f0xc_32 = 0;
    }
    return a1;
}
