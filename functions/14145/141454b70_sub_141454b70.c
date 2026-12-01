/* sub_141454b70 @ 0x141454b70
 * 167 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141454bc7 sub_1413b1650
 *   0x141454bd9 (indirect)
 *   0x141454bf9 memmove (import)
 * tail calls:
 *   sub_1414551f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141454b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e120_1 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_141454b70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454b70_0) == 16, "");

struct s_141454b70_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141454b70_32) == 4, "");

// 0x141454b70 sub_141454b70 (167 bytes)
// likely: that there is no result (heuristic)
void sub_141454b70(struct s_141454b70_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    struct s_141454b70_32 *v2;
    uint32_t v3;
    void *v4;

    if (a1->f0x8_64 == 1) {
        sub_1414551f0(a1, a1, 0); return;
    }
    v1 = a2 * 24;
    v2 = *(ptr_u *)(v1 + a1->f0x0_64 + 16);
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    v5 = a1->f0x0_64 + v1;
    memmove(v5, v5 + 24, (a1->f0x8_64 - a2) * 24 - 24) /* likely */;
    a1->f0x8_64 = a1->f0x8_64 - 1;
    return;
}
