/* sub_14143f4c0 @ 0x14143f4c0
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14143f4da (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14143f4c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14143f4c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14143f4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f4c0_0) == 24, "");

struct s_14143f4c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143f4c0_32) == 24, "");

// 0x14143f4c0 sub_14143f4c0 (42 bytes)
// likely: that there is no result (heuristic)
void sub_14143f4c0(struct s_14143f4c0_0 *a1)
{
    struct s_14143f4c0_32 *v1;

    v1 = (struct s_14143f4c0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(&v1->f0x10_64, 2)((void *)v1 + 16) /* likely */;
    }
    a1->f0x0_64 = 0xfffffffffffffffe;
    return;
}
