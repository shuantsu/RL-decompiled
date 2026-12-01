/* sub_141464000 @ 0x141464000
 * 44 bytes, 6 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141464000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141464000_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464000_2) == 52, "");

struct s_141464000_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141464000_1) == 12, "");

// 0x141464000 sub_141464000 (44 bytes)
// likely: that there is no result (heuristic)
void sub_141464000(uint64_t a1, struct s_141464000_1 *a2, struct s_141464000_2 *a3)
{
    uint32_t v1;
    void *v2;

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = a2->f0x8_32;
    v2 = (void *)a3->f0x0_64;
    if (v1 == 1) {
        VCALL(v2, 37)(v2, a2, a3) /* likely */; return;
    }
    if (v1 == 2) {
        VCALL(v2, 38)(v2, a2, a3) /* likely */; return;
    }
    return;
}
