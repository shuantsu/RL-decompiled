/* sub_1400f23c0 @ 0x1400f23c0
 * 141 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400f2450, unwind sub_1400f2530
 * calls:
 *   0x1400f240e class_141fff7e0::class_141fff7e0 (2)
 *   0x1400f241e class_141fff7e0::class_141fff7e0 (2)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002818 g_142002818 stored
 * interface:
 *   signature: i64@rax sub_1400f23c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400f23c0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f23c0_3) == 105, "");

struct class_142002818; /* likely: a class, its layout is in types.h; fields used here: f0x68_8 */

// 0x1400f23c0 sub_1400f23c0 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_1400f23c0(uint64_t a1, struct class_142002818 *a2, uint64_t a3, struct s_1400f23c0_3 *a4)
{
    uint64_t local_48;

    if (a3 != 0) {
        local_48 = (uint64_t)a2;
        do {
            a2->vt = (void *)&g_142002818;
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 8), (void *)a4 + 8);
            class_141fff7e0__ctor_2((struct class_141fff7e0 *)((uint64_t)a2 + 56), (void *)a4 + 56);
            a2->f0x68_8 = a4->f0x68_8;
            a2 = (void *)a2 + 112;
            a3 = a3 - 1;
        } while (a3 != 0);
    }
    return (uint64_t)a2;
}
