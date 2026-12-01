/* sub_140cd85b0 @ 0x140cd85b0
 * 170 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_140cd84f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140cd85b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd85b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd85b0_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140cd85b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd85b0_1) == 40, "");

struct s_140cd85b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd85b0_32) == 56, "");

struct s_140cd85b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd85b0_33) == 56, "");

// 0x140cd85b0 sub_140cd85b0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140cd85b0(void *a1, struct s_140cd85b0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v11, v12;
    uint64_t v3, v5, v6, v9;
    struct s_140cd85b0_32 *v4;
    void *v7;
    struct s_140cd85b0_33 *v8;
    int8_t v10;

    v1 = a6;
    v2 = a7;
    v3 = a3;
    v4 = (struct s_140cd85b0_32 *)a2->f0x8_64;
    v5 = v3 * 3;
    v6 = v4->f0x30_64 + v5;
    v7 = (void *)(v6 + 1);
    if (*(int8_t *)v7 < 0) {
        v8 = (struct s_140cd85b0_33 *)a2->f0x20_64;
        v9 = v8->f0x30_64 + v5;
        v10 = *(uint8_t *)(v9 + 1);
        if (v10 < 0) {
            v11 = v2;
            v12 = v1;
        } else {
            v3 = (uint32_t)*(int8_t *)v9;
            v11 = 0;
            v12 = v10 + (v1 + *(uint8_t *)(v8->f0x28_64 + v3 * 10 + 9) * v2);
        }
    } else {
        v3 = (uint32_t)*(int8_t *)v6;
        v11 = 0;
        v12 = *(int8_t *)v7 + (v1 + *(uint8_t *)(v4->f0x28_64 + v3 * 10 + 9) * v2);
    }
    a7 = v11;
    sub_140cd84f0(a1, a2, (uint32_t)v3, a4, a5, v12) /* likely */; return;
}
