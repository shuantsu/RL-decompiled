/* sub_140788f40 @ 0x140788f40
 * 160 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140788fd3 sub_140788fe0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140788f40(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140788f40_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788f40_3) == 12, "");

struct s_140788f40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788f40_1) == 12, "");

struct s_140788f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140788f40_32) == 12, "");

// 0x140788f40 sub_140788f40 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140788f40(uint64_t a1, struct s_140788f40_1 *a2, uint128_t a3, struct s_140788f40_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9)
{
    struct s_140788f40_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint64_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (struct s_140788f40_32 *)a9;
    v2 = v1->f0x0_64;
    local_30 = v1->f0x8_32;
    local_20 = a4->f0x8_32;
    local_10 = a2->f0x8_32;
    v3 = a7;
    local_38 = v2;
    local_28 = a4->f0x0_64;
    local_18 = a2->f0x0_64;
    sub_140788fe0(a1, &local_18, a3, &local_28, a5, a6, v3, a8, &local_38, 0);
    return;
}
