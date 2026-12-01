/* sub_141744fc0 @ 0x141744fc0
 * 82 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141744ff0 (indirect)
 *   0x141745003 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423ab938 g_1423ab938 read 8
 * interface:
 *   signature: i64@rax sub_141744fc0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141744fc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744fc0_0) == 32, "");

// 0x141744fc0 sub_141744fc0 (82 bytes)
// likely: the result (heuristic)
struct s_141744fc0_0 *sub_141744fc0(struct s_141744fc0_0 *a1, uint64_t a2, void *a3)
{
    void *v1, *v2;
    uint8_t v3;

    a1->f0x0_64 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    a1->f0x10_8 = 0;
    a1->f0x11_8 = a2;
    a1->f0x18_64 = 0;
    v1 = (void *)(a3 == NULL ? *(uint64_u *)&g_1423ab938 : (uint64_t)a3);
    a1->f0x0_64 = (uint64_t)v1;
    v2 = (void *)VCALL(v1, 1)(v1, a2) /* likely */;
    v3 = a1->f0x11_8;
    a1->f0x8_64 = (uint64_t)v2;
    if (v3 != 0) {
        VCALL(v2, 18)(v2) /* likely */;
    }
    return a1;
}
