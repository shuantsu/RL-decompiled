/* sub_140bdfcf0 @ 0x140bdfcf0
 * 96 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bdfd14 DeleteCriticalSection (import)
 *   0x140bdfd2b class_141d83b18::~class_141d83b18
 *   0x140bdfd3d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 stored
 *   0x141a68380 g_141a68380 stored
 * interface:
 *   signature: i64@rax sub_140bdfcf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bdfcf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdfcf0_0) == 200, "");

// 0x140bdfcf0 sub_140bdfcf0 (96 bytes)
// likely: the result (heuristic)
struct s_140bdfcf0_0 *sub_140bdfcf0(struct s_140bdfcf0_0 *a1, uint8_t a2)
{
    a1->f0xc0_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)a1 + 200) /* likely */;
    a1->f0xc0_64 = (uint64_t)&g_141a68378;
    class_141d83b18__dtor((struct class_141d83b18 *)a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
