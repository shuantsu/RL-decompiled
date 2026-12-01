/* sub_1400eaa30 @ 0x1400eaa30
 * 60 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1400eaa3c (indirect)
 *   0x1400eaa4a sub_1401398d0
 *   0x1400eaa57 sub_1401398d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400eaa30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400eaa30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eaa30_1) == 73, "");

struct s_1400eaa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400eaa30_32) == 73, "");

// 0x1400eaa30 sub_1400eaa30 (60 bytes)
// likely: the result (heuristic)
struct s_1400eaa30_1 *sub_1400eaa30(void *a1, struct s_1400eaa30_1 *a2)
{
    struct s_1400eaa30_32 *v1;

    v1 = (struct s_1400eaa30_32 *)VCALL(a1, 3)(a1) /* likely */;
    sub_1401398d0((void *)a2 + 8, (void *)v1 + 8);
    sub_1401398d0((void *)a2 + 40, (void *)v1 + 40);
    a2->f0x48_8 = v1->f0x48_8;
    return a2;
}
