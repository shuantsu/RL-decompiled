/* sub_1414569b0 @ 0x1414569b0
 * 358 bytes, 15 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414569c8 sub_141457100
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414569b0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414569b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414569b0_2) == 28, "");

struct s_1414569b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414569b0_32) == 16, "");

// 0x1414569b0 sub_1414569b0 (358 bytes)
// likely: that there is no result (heuristic)
void sub_1414569b0(void *a1, uint64_t a2, struct s_1414569b0_2 *a3, uint64_t a4)
{
    struct s_1414569b0_32 *v1, *v3;
    uint64_t v2, v4, v6, v7, v8, v9, v13;
    void *v5, *v10, *v11, *v12, *v14;
    uint128_t v15;

    sub_141457100(a1, a2) /* likely */;
    v1 = *(ptr_u *)a1;
    v2 = a4 & v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v2 * 48 + (uint64_t)v3;
    v5 = (void *)(v4 + 16);
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = v3->f0x8_64;
        v8 = v2;
        do {
            v8 = (v8 + 1) & v7;
            v9 = v8 * 48;
        } while (*(uint64_u *)((void *)v3 + v9 + 16) != -2);
        v10 = (void *)v3 + 16;
        v11 = v10 + v9;
        v12 = (void *)(v4 + 24);
        v13 = *(uint64_u *)v12;
        if (v13 != v2) {
            v14 = v10 + v13 * 48;
            while (*(uint64_u *)v14 != v2) {
                v14 = (void *)v3 + (*(uint64_u *)v14 * 48 + 16);
            }
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                *(uint128_u *)(v11 + 16) = *(uint128_u *)(v4 + 32);
                *(uint64_u *)(v11 + 32) = *(uint64_u *)(v4 + 48);
                *(uint32_u *)(v11 + 40) = *(uint32_u *)(v4 + 56);
            }
            *(uint64_u *)v14 = v8;
            *(uint128_u *)(v4 + 32) = *(uint128_u *)a3;
            v15 = *(uint128_u *)&a3->f0x10_64;
            *(uint64_u *)v5 = 0xffffffffffffffff;
        } else {
            if (v11 != NULL) {
                *(uint64_u *)v11 = v6;
                *(uint64_u *)(v11 + 8) = *(uint64_u *)v12;
                *(uint128_u *)(v11 + 16) = *(uint128_u *)(v4 + 32);
                *(uint64_u *)(v11 + 32) = *(uint64_u *)(v4 + 48);
                *(uint32_u *)(v11 + 40) = *(uint32_u *)(v4 + 56);
            }
            *(uint128_u *)(v4 + 32) = *(uint128_u *)a3;
            v15 = *(uint128_u *)&a3->f0x10_64;
            *(uint64_u *)v5 = v8;
        }
        *(uint128_u *)(v4 + 48) = v15;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)a3;
        *(uint64_u *)(v4 + 48) = a3->f0x10_64;
        *(uint32_u *)(v4 + 56) = a3->f0x18_32;
    }
    *(uint64_u *)(v4 + 24) = v2;
    return;
}
