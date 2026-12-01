/* sub_140cf7ec0 @ 0x140cf7ec0
 * 71 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf7ecd sub_141373ac0
 *   0x140cf7eed (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cf7ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cf7ec0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140cf7ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7ec0_0) == 16, "");

struct s_140cf7ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7ec0_32) == 25, "");

// 0x140cf7ec0 sub_140cf7ec0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_140cf7ec0(struct s_140cf7ec0_0 *a1)
{
    struct s_140cf7ec0_32 *v1;

    sub_141373ac0();
    v1 = (struct s_140cf7ec0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x18_8 = 0;
        VCALL(a1, 0)(a1, 0) /* likely */;
        a1->f0x8_64 = 0;
    }
    return;
}
