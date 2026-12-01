/* sub_1407d3150 @ 0x1407d3150
 * 51 bytes, 6 blocks, 16 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407d3150(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d3150_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d3150_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[110];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3150_0) == 132, "");

struct s_1407d3150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3150_32) == 248, "");

// 0x1407d3150 sub_1407d3150 (51 bytes)
// likely: the result (heuristic)
void *sub_1407d3150(struct s_1407d3150_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x10_32;
    if ((v1 & 4) != 0) {
        if ((v1 & 8) == 0) {
            return NULL;
        }
    } else if ((v1 & 8) == 0) {
        return (void *)((uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240));
    }
    return VCALL(a1, 12)(a1) /* likely */;
}
