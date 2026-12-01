/* sub_141494200 @ 0x141494200
 * 244 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414942a6 sub_14135f680
 *   0x1414942b4 sub_14135f700
 *   0x1414942df sub_14148c0a0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141494200(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141494200_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141494200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494200_0) == 16, "");

struct s_141494200_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141494200_32) == 16, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141494200 sub_141494200 (244 bytes)
// likely: that there is no result (heuristic)
void sub_141494200(struct s_141494200_0 *a1, void *a2, void *a3)
{
    void *v1, *v8, *v10;
    uint64_t v2, v3, v7;
    int64_t v4, v6;
    struct s_141494200_32 *v5;
    struct s_14135f680_0 *v9;
    struct s_14135f700_0 *v11;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint64_u *)a2;
    local_18 = (uint64_t)a2;
    local_10 = (uint64_t)a3;
    if (v1 == NULL) {
        sub_14148c0a0(a1, a1->f0x8_64, &local_18, v2);
        return;
    }
    v3 = *(uint64_u *)(v1 + 8);
    v4 = v3 & v2;
    v5 = v1 + ((v4 + ((v4 + 1) << 1)) << 3);
    if (v5->f0x0_64 == -2 || (v5->f0x8_64 & v3) != (uint64_t)v4) {
        sub_14148c0a0(a1, a1->f0x8_64, &local_18, v2);
        return;
    }
    v6 = v4;
    for (;;) {
        v7 = v5->f0x8_64;
        if ((v3 & v7) == (uint64_t)v4 && v7 == v2) break;
        v6 = v5->f0x0_64;
        if (v6 == -1) {
            sub_14148c0a0(a1, a1->f0x8_64, &local_18, v2);
            return;
        }
        v5 = v1 + ((v6 + ((v6 + 1) << 1)) << 3);
    }
    if (v6 < 0) {
        sub_14148c0a0(a1, a1->f0x8_64, &local_18, v2);
        return;
    }
    v8 = v1 + (v6 + 1) * 24;
    *(uint64_u *)v8 = v2;
    v9 = *(ptr_u *)a3;
    if (v9 != NULL) {
        sub_14135f680(v9);
    }
    v10 = v8 + 8;
    v11 = *(ptr_u *)v10;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    *(uint64_u *)v10 = *(uint64_u *)a3;
    return;
}
