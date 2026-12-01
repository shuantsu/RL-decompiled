/* sub_1407d3190 @ 0x1407d3190
 * 77 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1407d3190(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d3190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1407d3190_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[112];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3190_0) == 134, "");

struct s_1407d3190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d3190_32) == 248, "");

// 0x1407d3190 sub_1407d3190 (77 bytes)
// likely: the result (heuristic)
void *sub_1407d3190(struct s_1407d3190_0 *a1)
{
    uint8_t v1;
    struct s_1407d3190_32 *v2;
    void *v3;

    v1 = a1->f0x10_32;
    if ((v1 & 4) != 0) {
        if ((v1 & 8) == 0) {
            return NULL;
        }
    } else if ((v1 & 8) == 0) {
        v2 = (struct s_1407d3190_32 *)a1->f0x8_64;
        v3 = (void *)(v2->f0xf0_64 + (uint64_t)a1->f0x84_16 * 176);
        if (*(uint64_u *)v3 != 0) {
            return v3;
        }
        *(ptr_u *)v3 = v2;
        *(uint16_u *)(v3 + 8) = a1->f0x84_16;
        return v3;
    }
    return VCALL(a1, 13)(a1) /* likely */;
}
