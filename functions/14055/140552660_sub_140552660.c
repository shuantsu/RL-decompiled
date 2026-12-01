/* sub_140552660 @ 0x140552660
 * 56 bytes, 3 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140552660(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140552660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140552660_0) == 56, "");

// 0x140552660 sub_140552660 (56 bytes)
// likely: the result (heuristic)
uint64_t sub_140552660(struct s_140552660_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    void *v3;

    if (a3 != 0) {
        v1 = a3;
    } else {
        v1 = a1->f0x30_32 - a2;
    }
    v2 = a1->f0x34_32;
    v3 = *(ptr_u *)&g_1424f43b0;
    return VCALL(v3, 26)(v3, a1->f0x28_64, v2 * a2, v2 * v1) /* likely */;
}
