/* sub_1417ea430 @ 0x1417ea430
 * 138 bytes, 1 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fde60, unwind sub_1419fde6c
 * calls:
 *   0x1417ea450 sub_141773380
 *   0x1417ea474 (indirect)
 *   0x1417ea4a1 sub_141753c30
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1417ea430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ea430_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_1417ea430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ea430_0) == 40, "");

// 0x1417ea430 sub_1417ea430 (138 bytes)
// likely: the result (heuristic)
struct s_1417ea430_0 *sub_1417ea430(struct s_1417ea430_0 *a1)
{
    void *v1;
    uint64_t v2, v3;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141773380(a1);
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = VCALL(v1, 2)(v1, 48, 0) /* likely */;
    v3 = (v2 + 32) & 0xfffffffffffffff0;
    *(uint64_u *)(v3 - 16) = 16;
    *(uint64_u *)(v3 - 8) = v2;
    a1->f0x20_64 = v3;
    *(uint64_u *)v3 = 0;
    *(uint32_u *)(v3 + 8) = 0xffffffff;
    sub_141753c30((void *)a1 + 8, 16);
    return a1;
}
