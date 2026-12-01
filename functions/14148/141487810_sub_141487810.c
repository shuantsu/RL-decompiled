/* sub_141487810 @ 0x141487810
 * 160 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148786d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141487810(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141487810_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141487810_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141487810_16 * */
    uint64_t f0x8_64; /* struct s_141487810_16 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487810_0) == 40, "");

struct s_141487810_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8128];
    uint64_t f0x1fc0_64; /* struct s_141487810_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487810_16) == 8136, "");

// 0x141487810 sub_141487810 (160 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141487810(struct s_141487810_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5;
    struct s_141487810_16 *v6, *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        a1->f0x18_64 = *(uint64_u *)v1;
        return v1;
    }
    v2 = a1->f0x10_32;
    if (v2 <= 126) {
        v3 = (void *)(((uint64_t)v2 << 6) + a1->f0x8_64);
        a1->f0x10_32 = v2 + 1;
        return v3;
    }
    v4 = *(ptr_u *)&g_14251f348;
    v5 = a1->f0x20_64;
    shadow_0 = 75;
    v6 = (struct s_141487810_16 *)VCALL(v4, 14)(v4, v5, 8136, &shadow_0) /* likely */;
    v6->f0x1fc0_64 = 0;
    v7 = (struct s_141487810_16 *)a1->f0x8_64;
    if (v7 == NULL) {
        a1->f0x0_64 = (uint64_t)v6;
        a1->f0x8_64 = (uint64_t)v6;
        a1->f0x10_32 = 1;
        return (void *)v6;
    }
    v7->f0x1fc0_64 = (uint64_t)v6;
    a1->f0x8_64 = (uint64_t)v6;
    a1->f0x10_32 = 1;
    return (void *)v6;
}
