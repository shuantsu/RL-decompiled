/* sub_1414c9790 @ 0x1414c9790
 * 288 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c97a8 sub_1414e2470
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c9790(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c9790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9790_2) == 16, "");

struct s_1414c9790_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c9790_32) == 16, "");

// 0x1414c9790 sub_1414c9790 (288 bytes)
// likely: that there is no result (heuristic)
void sub_1414c9790(void *a1, uint64_t a2, struct s_1414c9790_2 *a3, uint64_t a4)
{
    struct s_1414c9790_32 *v1, *v3;
    uint64_t v2, v6, v7, v8, v10, v13;
    void *v4, *v5, *v9, *v11, *v12;
    uint128_t v14;

    sub_1414e2470(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = (void *)v3 + v2 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 24) = a3->f0x0_64;
        *(uint64_u *)(v4 + 32) = a3->f0x8_64;
        return;
    }
    v7 = v3->f0x8_64;
    v8 = v2;
    do {
        v8 = (v8 + 1) & v7;
    } while (*(uint64_u *)((void *)v3 + v8 * 24 + 16) != -2);
    v9 = v4 + 24;
    v10 = v7 & *(uint64_u *)v9;
    v11 = (void *)v3 + ((v8 + ((v8 + 1) << 1)) << 3);
    if (v10 != v2) {
        v12 = (void *)v3 + ((v10 * 3 + 2) << 3);
        while (*(uint64_u *)v12 != v2) {
            v13 = *(uint64_u *)v12;
            v12 = (void *)v3 + ((v13 + ((v13 + 1) << 1)) << 3);
        }
        if (v11 != NULL) {
            *(uint64_u *)v11 = v6;
            *(uint64_u *)(v11 + 8) = *(uint64_u *)v9;
            *(uint64_u *)(v11 + 16) = *(uint64_u *)(v4 + 32);
        }
        *(uint64_u *)v12 = v8;
        v14 = *(uint128_u *)a3;
        *(uint64_u *)v5 = 0xffffffffffffffff;
    } else {
        if (v11 != NULL) {
            *(uint64_u *)v11 = v6;
            *(uint64_u *)(v11 + 8) = *(uint64_u *)v9;
            *(uint64_u *)(v11 + 16) = *(uint64_u *)(v4 + 32);
        }
        v14 = *(uint128_u *)a3;
        *(uint64_u *)v5 = v8;
    }
    *(uint128_u *)v9 = v14;
    return;
}
