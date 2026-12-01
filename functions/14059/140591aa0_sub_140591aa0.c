/* sub_140591aa0 @ 0x140591aa0
 * 102 bytes, 5 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c2084 g_1422c2084 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140591aa0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140591aa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[336];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[19];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591aa0_0) == 380, "");

// 0x140591aa0 sub_140591aa0 (102 bytes)
// likely: that there is no result (heuristic)
void sub_140591aa0(struct s_140591aa0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3;
    void *v4;

    v1 = a6;
    v2 = a5;
    a1->f0x158_32 = a2;
    a1->f0x15c_32 = a3;
    a1->f0x160_8 = a4;
    if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1422c2084 == 0 && (uint8_t)a4 == 3) {
        a1->f0x160_8 = 2;
    }
    v3 = a1->f0x174_32;
    a1->f0x178_32 = v1;
    v4 = (void *)a1->f0x0_64;
    a1->f0x174_32 = ((v3 ^ v2) & 1) ^ v3;
    VTCALL(v4, 82)(a1, a2, a3, a4) /* likely */; return;
}
