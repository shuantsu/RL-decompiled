/* sub_14094c5d0 @ 0x14094c5d0
 * 73 bytes, 6 blocks, 21 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   memset
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14094c5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094c5d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[560];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094c5d0_0) == 564, "");

// 0x14094c5d0 sub_14094c5d0 (73 bytes)
// likely: that there is no result (heuristic)
void sub_14094c5d0(struct s_14094c5d0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    if (a1->f0x230_32 == 0) {
        v1 = 0;
        memset(a2 + (v1 << 2), 0, (uint64_t)(16 - (uint32_t)v1) << 2, a1) /* likely */; return;
    }
    v2 = 0;
    do {
        *(uint32_u *)(a2 + (v2 << 2)) = *(uint32_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 4) + 312);
        v3 = (uint32_t)v2 + 1;
        v2 = v3;
    } while (v3 < a1->f0x230_32);
    if (v3 > 15) {
        return;
    }
    v1 = v3;
    memset(a2 + (v1 << 2), 0, (uint64_t)(16 - (uint32_t)v1) << 2, a1) /* likely */; return;
}
