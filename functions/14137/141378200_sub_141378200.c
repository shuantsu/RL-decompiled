/* sub_141378200 @ 0x141378200
 * 107 bytes, 3 blocks, 27 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141378270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141378200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141378200_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141378200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141378200_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378200_0) == 48, "");

struct s_141378200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141378200_1 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141378200_1) == 16, "");

// 0x141378200 sub_141378200 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141378200(struct s_141378200_0 *a1, struct s_141378200_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x28_64;
    a2->f0x0_64 = (uint64_t)a1 + 32;
    a2->f0x8_64 = v1;
    *(ptr_u *)a1->f0x28_64 = a2;
    a1->f0x28_64 = (uint64_t)a2;
    v2 = (uint64_t)a2 & 0xfffffffffffff000;
    *(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a2 - v2 - 56) / 56) << 3) + 40) = 0;
    v3 = (void *)(v2 + 16);
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 != 1) {
        return;
    }
    sub_141378270(a1, v2); return;
}
