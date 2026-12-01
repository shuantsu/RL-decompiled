/* sub_14163b7f0 @ 0x14163b7f0
 * 52 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163b814 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163b7f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163b7f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64; /* struct s_14163b7f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b7f0_0) == 592, "");

struct s_14163b7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b7f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b7f0_32) == 208, "");

struct s_14163b7f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163b7f0_33) == 144, "");

// 0x14163b7f0 sub_14163b7f0 (52 bytes)
// likely: the result (heuristic)
uint64_t sub_14163b7f0(struct s_14163b7f0_0 *a1)
{
    struct s_14163b7f0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x248_64 + 200);
    if (v1->f0x88_64 == 0) {
        VCALL(v1, 11)(v1) /* likely */;
    }
    return v1->f0x88_64;
}
