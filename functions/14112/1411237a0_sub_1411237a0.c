/* sub_1411237a0 @ 0x1411237a0
 * 136 bytes, 12 blocks, 40 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_1411237a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411236e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411237a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411237a0_0) == 40, "");

struct s_1411237a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411237a0_32) == 16, "");

// 0x1411237a0 sub_1411237a0 (136 bytes)
// likely: that there is no result (heuristic)
void sub_1411237a0(struct s_1411237a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v7;
    struct s_1411237a0_32 *v3;
    void *v4, *v5, *v6;

    v1 = a1->f0x20_64;
    v2 = (a3 + 15) & 0xfffffffffffffff0;
    if (v1 != 0) {
        if (a2 < v1 || a2 >= a1->f0x18_64 + a1->f0x0_64) {
            ((fn_t)*(uint64_u *)&g_142398528)(a2, a2, v2, a1) /* likely */; return;
        }
        v3 = (struct s_1411237a0_32 *)(a2 + v2);
        v3->f0x8_64 = 1;
        v4 = (void *)a1->f0x8_64;
        if ((uint64_t)v3 + 16 != (uint64_t)v4) {
            return;
        }
        v5 = (void *)a1->f0x20_64;
        if (v4 != v5) {
            do {
                if (v3->f0x8_64 != 1) {
                    return;
                }
                v6 = v4 - v3->f0x0_64;
                v4 = v6 - 16;
                a1->f0x8_64 = (uint64_t)v4;
                v3 = v6 - 32;
            } while (v4 != v5);
            return;
        }
        return;
    }
    v7 = a1->f0x8_64;
    if (a2 + v2 == v7) {
        a1->f0x8_64 = v7 - v2;
        return;
    }
    ((fn_t)*(uint64_u *)&g_142398528)(a2, a2, v2, a1) /* likely */; return;
}
