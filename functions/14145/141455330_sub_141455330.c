/* sub_141455330 @ 0x141455330
 * 125 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14145536a sub_1413b1650
 *   0x14145537c (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_141455330(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144e940_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141455330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_141455330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455330_0) == 32, "");

struct s_141455330_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141455330_32) == 4, "");

// 0x141455330 sub_141455330 (125 bytes)
// likely: the result (heuristic)
struct s_141455330_0 *sub_141455330(struct s_141455330_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_141455330_32 *v1, *v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_141455330_32 *)a5;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = a4;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    v2 = (struct s_141455330_32 *)a1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413b1650(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
            a1->f0x18_64 = (uint64_t)v1;
            return a1;
        }
    }
    a1->f0x18_64 = (uint64_t)v1;
    return a1;
}
