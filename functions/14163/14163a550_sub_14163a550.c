/* sub_14163a550 @ 0x14163a550
 * 41 bytes, 1 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163a564 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14163a550(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163a550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163a550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a550_0) == 32, "");

struct s_14163a550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14163a550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a550_32) == 40, "");

struct s_14163a550_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a550_33) == 80, "");

// 0x14163a550 sub_14163a550 (41 bytes)
// likely: the result (heuristic)
void *sub_14163a550(struct s_14163a550_0 *a1)
{
    struct s_14163a550_33 *v1;

    v1 = *(ptr_u *)(a1->f0x18_64 + 32);
    VCALL(v1, 4)(v1) /* likely */;
    return *(ptr_u *)(*(uint64_u *)(a1->f0x18_64 + 32) + 72);
}
