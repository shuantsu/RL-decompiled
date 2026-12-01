/* sub_141531fd0 @ 0x141531fd0
 * 122 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141531ff1 sub_141533860
 *   0x141532003 sub_1413c47d0
 *   0x141532013 sub_1413c5580
 *   0x14153201b sub_1414e77a0
 *   0x14153203a sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141531fd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_141531fd0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_141531fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531fd0_0) == 16, "");

struct s_141531fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531fd0_32) == 28, "");

struct s_141531fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531fd0_33) == 28, "");

struct s_141531fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141531fd0_34) == 28, "");

// 0x141531fd0 sub_141531fd0 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141531fd0(struct s_141531fd0_0 *a1, struct s_141533860_2 *a2, void *a3)
{
    struct s_141531fd0_32 *v1;
    uint32_t v2, v5;
    struct s_141531fd0_33 *v3;
    struct s_141531fd0_34 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_141533860(a1, &shadow_0, a2, 0xffffffff, 0);
    sub_1413c47d0(&shadow_0, &shadow_3, a3);
    v1 = (struct s_141531fd0_32 *)shadow_0;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    sub_1414e77a0(a1);
    v3 = (struct s_141531fd0_33 *)shadow_3;
    a1->f0x0_8 = 5;
    a1->f0x8_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = (struct s_141531fd0_34 *)shadow_3;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
