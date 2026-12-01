/* sub_14136ceb0 @ 0x14136ceb0
 * 174 bytes, 11 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136cede sub_14135f680
 *   0x14136cef6 (indirect)
 *   0x14136cf12 sub_140cd5c30
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14136ceb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd4d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14136ceb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ceb0_0) == 16, "");

struct s_14136ceb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136ceb0_1) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x14136ceb0 sub_14136ceb0 (174 bytes)
// likely: the result (heuristic)
struct s_14136ceb0_1 *sub_14136ceb0(struct s_14136ceb0_0 *a1, struct s_14136ceb0_1 *a2)
{
    uint64_t v1, v6, v7, v9;
    void *v2, *v4, *v5, *v8;
    struct s_14135f680_0 *v3;

    v1 = (a1->f0x8_64 << 4) + a1->f0x0_64;
    v2 = (void *)(v1 - 16);
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    a2->f0x0_64 = *(uint64_u *)v2;
    v4 = (void *)(v1 - 8);
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5) /* likely */;
    }
    a2->f0x8_64 = *(uint64_u *)v4;
    v6 = a1->f0x8_64;
    v7 = v6 - 1;
    sub_140cd5c30(a1, a1, v7);
    if (v7 <= v6) {
        return a2;
    }
    v8 = (void *)((v6 << 4) + a1->f0x0_64);
    if (v7 == v6) {
        return a2;
    }
    v9 = 0xffffffffffffffff;
    do {
        if (v8 != NULL) {
            *(uint64_u *)v8 = 0;
            *(uint64_u *)(v8 + 8) = 0;
        }
        v8 = v8 + 16;
        v9 = v9 - 1;
    } while (v9 != 0);
    return a2;
}
