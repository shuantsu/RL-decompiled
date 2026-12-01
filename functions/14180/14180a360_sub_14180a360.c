/* sub_14180a360 @ 0x14180a360
 * 90 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14180a3b0 sub_14180b770
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14180a360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14180a0c0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14180a360_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a360_1) == 12, "");

struct s_14180a360_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14180a360_2) == 12, "");

// 0x14180a360 sub_14180a360 (90 bytes)
// likely: the result (heuristic)
int32_t sub_14180a360(void *a1, struct s_14180a360_1 *a2, struct s_14180a360_2 *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a2->f0x4_32;
    v2 = a2->f0x8_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v5 = a3->f0x8_32;
    local_28 = a2->f0x0_32;
    local_24 = v1;
    local_20 = v2;
    local_1c = v3;
    local_18 = v4;
    local_14 = v5;
    local_10 = a4;
    return sub_14180b770(a1 + 24, &local_28);
}
