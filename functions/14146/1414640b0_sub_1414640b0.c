/* sub_1414640b0 @ 0x1414640b0
 * 42 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1414640b0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414640b0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414640b0_2) == 52, "");

struct s_1414640b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414640b0_1) == 16, "");

// 0x1414640b0 sub_1414640b0 (42 bytes)
void sub_1414640b0(uint64_t a1, struct s_1414640b0_1 *a2, struct s_1414640b0_2 *a3)
{
    void *v1, *v3;
    uint64_t v2;

    if (a3->f0x30_32 != 0) {
        return;
    }
    v1 = (void *)a3->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = *(ptr_u *)v1;
    if (v2 != 0xffffffff) {
        VTCALL(v3, 40)(v1, v2, a3) /* likely */; return;
    }
    VTCALL(v3, 41)(v1, v2, a3) /* likely */; return;
}
