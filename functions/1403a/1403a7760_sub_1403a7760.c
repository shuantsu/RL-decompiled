/* sub_1403a7760 @ 0x1403a7760
 * 170 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a7785 sub_1402d50b0
 *   0x1403a77bb sub_1402d7bd0
 *   0x1403a77d8 sub_140324c10
 *   0x1403a77f5 sub_1403a23b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i64@rax sub_1403a7760(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1403a7760_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7760_0) == 8, "");

struct s_1403a7760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a7760_1) == 16, "");

struct s_1402d50b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403a7760 sub_1403a7760 (170 bytes)
// likely: the result (heuristic)
uint64_t sub_1403a7760(struct s_1403a7760_0 *a1, struct s_1403a7760_1 *a2)
{
    struct s_1402d50b0_0 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct s_1402d50b0_0 *)sub_1402d50b0(a2, *(uint64_u *)(*(uint64_u *)&g_1424f1f18 + ((int64_t)(int32_t)a1->f0x0_32 << 3)) + 24);
    if (a1->f0x4_32 == 0) {
        return (uint64_t)v1;
    }
    v2 = a2->f0x8_32;
    v3 = -(int32_t)(v2 != 0) + (v2 + 2);
    v4 = a2->f0xc_32;
    a2->f0x8_32 = v3;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 2);
        a2->f0xc_32 = v5;
        v6 = a2->f0x0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            a2->f0x0_64 = sub_140324c10(v6, (uint32_t)(v5 << 1), 8) /* likely */;
        }
    }
    *(uint32_u *)(a2->f0x0_64 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 95;
    v1 = (struct s_1402d50b0_0 *)sub_1403a23b0(a1->f0x4_32 - 1, a2);
    return (uint64_t)v1;
}
