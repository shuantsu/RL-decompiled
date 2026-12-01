/* sub_141466240 @ 0x141466240
 * 74 bytes, 10 blocks, 24 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141466240(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141466240_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466240_0) == 32, "");

struct s_141466240_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141466240_1) == 20, "");

// 0x141466240 sub_141466240 (74 bytes)
// likely: that there is no result (heuristic)
void sub_141466240(struct s_141466240_0 *a1, struct s_141466240_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x18_64;
    v2 = a2->f0x12_16;
    if (v2 < v1) {
        if (*(uint64_u *)(a1->f0x10_64 + (v2 << 3)) == (uint64_t)a2) {
            VCALL(a1, 2)(a1, v2, 1, v1) /* likely */; return;
        }
    }
    if (v1 == 0) {
        return;
    }
    v3 = (void *)a1->f0x10_64;
    v2 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v2 = v2 + 1;
        if (v2 >= v1) {
            return;
        }
        v3 = v3 + 8;
    }
    a2->f0x12_16 = v2;
    VCALL(a1, 2)(a1, v2, 1, v1) /* likely */; return;
}
