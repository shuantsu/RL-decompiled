/* sub_14161a6c0 @ 0x14161a6c0
 * 118 bytes, 8 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161a702 sub_1416173c0
 *   0x14161a714 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14161a6c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14161a6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416173c0_0 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a6c0_0) == 9, "");

struct s_14161a6c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416173c0_0 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161a6c0_1) == 9, "");

struct s_1416173c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14161a6c0 sub_14161a6c0 (118 bytes)
// likely: the result (heuristic)
struct s_14161a6c0_0 *sub_14161a6c0(struct s_14161a6c0_0 *a1, struct s_14161a6c0_1 *a2)
{
    uint8_t v1;
    struct s_1416173c0_0 *v2, *v3;
    void *v4;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a2->f0x8_8;
    v2 = (struct s_1416173c0_0 *)a2->f0x0_64;
    a2->f0x8_8 = 0;
    v3 = (struct s_1416173c0_0 *)a1->f0x0_64;
    if (v3 == v2) {
        a1->f0x8_8 = v1;
        return a1;
    }
    if (v3 != NULL) {
        if (a1->f0x8_8 != 0) {
            a1->f0x8_8 = 0;
            sub_1416173c0(v3);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3) /* likely */;
        }
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_8 = v1;
    return a1;
}
