/* sub_1415e3af0 @ 0x1415e3af0
 * 92 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415e3b21 (indirect)
 *   0x1415e3b36 (indirect)
 *   0x1415e3b3c sub_14135f700
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415e3af0(i64 a0@rcx, i64 a1@rdx (unused, likely), i8 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415e3af0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415e3af0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_0) == 48, "");

struct s_1415e3af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415e3af0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_32) == 136, "");

struct s_1415e3af0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1415e3af0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_33) == 736, "");

struct s_1415e3af0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415e3af0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_34) == 24, "");

struct s_1415e3af0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_35) == 24, "");

struct s_1415e3af0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415e3af0_36) == 8, "");

// 0x1415e3af0 sub_1415e3af0 (92 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1415e3af0(struct s_1415e3af0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;
    struct s_1415e3af0_36 *v2;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16) + 16);
    v2 = (struct s_1415e3af0_36 *)VCALL(v1, 3)(v1, 24) /* likely */;
    if (v2 != NULL) {
        VCALL(v2, 8)(v2, a3) /* likely */;
        sub_14135f700(v2);
    }
    return;
}
