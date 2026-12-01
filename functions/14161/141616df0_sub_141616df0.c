/* sub_141616df0 @ 0x141616df0
 * 130 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141616e39 sub_1416521b0
 *   0x141616e4f sub_141563780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141616df0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141616df0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141563780_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616df0_0) == 32, "");

struct s_141616df0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141563780_2 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616df0_2) == 24, "");

struct s_141563780_2; /* likely: accessed elsewhere (types.h) */

struct s_141563780_0; /* likely: accessed elsewhere (types.h) */

// 0x141616df0 sub_141616df0 (130 bytes)
// likely: the result (heuristic)
struct s_141616df0_0 *sub_141616df0(struct s_141616df0_0 *a1, void *a2, struct s_141616df0_2 *a3)
{
    uint64_t v1;
    struct s_141563780_2 *v2;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    v1 = a3->f0x10_64;
    v2 = (struct s_141563780_2 *)a3->f0x8_64;
    if (v1 != 0) {
        sub_1416521b0((void *)a1 + 8, (void *)a1 + 8, v1);
        sub_141563780(a1->f0x8_64, v1, v2);
    }
    return a1;
}
