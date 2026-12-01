/* sub_1409cc400 @ 0x1409cc400
 * 294 bytes, 1 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409cc45a sub_1409cc530
 *   0x1409cc494 sub_1409cc530
 *   0x1409cc4cf sub_1409cc530
 *   0x1409cc509 sub_1409cc530
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409cc400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409cc530_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1409cc400_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc400_2) == 8, "");

struct s_1409cc400_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cc400_1) == 8, "");

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

// 0x1409cc400 sub_1409cc400 (294 bytes)
// likely: that there is no result (heuristic)
void sub_1409cc400(struct s_1409cc530_0 *a1, struct s_1409cc400_1 *a2, struct s_1409cc400_2 *a3, void *a4)
{
    uint32_t v1, v2, v3, v4, v5;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_1_4; // in the caller's frame: entry sp + 20
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_2_4; // in the caller's frame: entry sp + 28

    v1 = a2->f0x0_32;
    shadow_1_4 = a3->f0x4_32;
    shadow_2_4 = a2->f0x4_32;
    shadow_1 = v1;
    shadow_2 = v1;
    sub_1409cc530(a1, &shadow_2, &shadow_1, a4, 0);
    v2 = a3->f0x4_32;
    shadow_1 = a3->f0x0_32;
    shadow_2 = a2->f0x0_32;
    shadow_1_4 = v2;
    shadow_2_4 = v2;
    sub_1409cc530(a1, &shadow_2, &shadow_1, a4, 0);
    v3 = a3->f0x0_32;
    v4 = a2->f0x4_32;
    shadow_1 = v3;
    shadow_2 = v3;
    shadow_2_4 = a3->f0x4_32;
    shadow_1_4 = v4;
    sub_1409cc530(a1, &shadow_2, &shadow_1, a4, 0);
    v5 = a2->f0x4_32;
    shadow_1 = a2->f0x0_32;
    shadow_2 = a3->f0x0_32;
    shadow_1_4 = v5;
    shadow_2_4 = v5;
    sub_1409cc530(a1, &shadow_2, &shadow_1, a4, 0);
    return;
}
