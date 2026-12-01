/* sub_14135e2d0 @ 0x14135e2d0
 * 97 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e300 (indirect)
 *   0x14135e31b CreateEventA (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14135e2d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135e2d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14135e2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14135e2d0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e2d0_0) == 48, "");

struct s_14135e2d0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135e2d0_16) == 24, "");

// 0x14135e2d0 sub_14135e2d0 (97 bytes)
// likely: the result (heuristic)
void *sub_14135e2d0(struct s_14135e2d0_0 *a1)
{
    struct s_14135e2d0_16 *v1;
    void *v2;
    struct s_14135e2d0_16 *v3;

    v1 = (struct s_14135e2d0_16 *)a1->f0x28_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (struct s_14135e2d0_16 *)VCALL(v2, 10)(v2, 24, 0) /* likely */;
        v3->f0x8_64 = 0;
        v3->f0x10_64 = 0;
        v3->f0x0_64 = CreateEventA(0, 1, 0, 0) /* likely */;
        return (void *)v3;
    }
    a1->f0x28_64 = v1->f0x8_64;
    return (void *)v1;
}
