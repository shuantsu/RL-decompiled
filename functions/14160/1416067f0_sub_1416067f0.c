/* sub_1416067f0 @ 0x1416067f0
 * 120 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160682d (indirect)
 *   0x14160683b sub_14135f700
 *   0x141606852 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416067f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416067f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416067f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_0) == 48, "");

struct s_1416067f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_2) == 104, "");

struct s_1416067f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416067f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_32) == 136, "");

struct s_1416067f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416067f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_33) == 736, "");

struct s_1416067f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416067f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_34) == 24, "");

struct s_1416067f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_35) == 24, "");

struct s_1416067f0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416067f0_36) == 8, "");

// 0x1416067f0 sub_1416067f0 (120 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1416067f0(struct s_1416067f0_0 *a1, uint64_t a2, struct s_1416067f0_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1416067f0_35 *v2;
    struct s_1416067f0_36 *v3;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if (v2 != NULL) {
        v3 = (struct s_1416067f0_36 *)VCALL(&v2->f0x10_64, 3)((void *)v2 + 16, 24) /* likely */;
        if (v3 != NULL) {
            sub_14135f700(v3);
            VCALL(v3, 20)(v3, a3->f0x60_64, a4, v1) /* likely */;
        }
    }
    return;
}
