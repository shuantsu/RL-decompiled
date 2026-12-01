/* sub_140f46f90 @ 0x140f46f90
 * 83 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f46fc5 sub_1403a9c70
 *   0x140f46fd6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a38 g_142516a38 read 8
 * interface:
 *   signature: void sub_140f46f90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f46f90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[752];
    uint32_t f0x2f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f46f90_0) == 764, "");

// 0x140f46f90 sub_140f46f90 (83 bytes)
// likely: that there is no result (heuristic)
void sub_140f46f90(struct s_140f46f90_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x2f8_32;
    if (((uint8_t)v1 & 1) == 0) {
        a1->f0x2f8_32 = v1 | 1;
        v2 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v2)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516a38, 0), 0, 0) /* likely */;
    }
    return;
}
