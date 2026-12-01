/* sub_141621d70 @ 0x141621d70
 * 42 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141621d92 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141621d70(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14154b240_1 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141621d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint64_t f0x80_64; /* struct s_141621d70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621d70_0) == 136, "");

struct s_141621d70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141621d70_32) == 64, "");

// 0x141621d70 sub_141621d70 (42 bytes)
// likely: the result (heuristic)
void *sub_141621d70(struct s_141621d70_0 *a1)
{
    struct s_141621d70_32 *v1;
    uint64_t v2;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141621d70_32 *)a1->f0x80_64;
    v2 = a1->f0x68_32;
    shadow_0 = 337;
    v3 = (void *)v1->f0x38_64;
    return (void *)VCALL(v3, 10)(v3, v2, &shadow_0) /* likely */;
}
