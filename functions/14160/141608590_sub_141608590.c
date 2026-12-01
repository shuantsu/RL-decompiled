/* sub_141608590 @ 0x141608590
 * 109 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416085c3 (indirect)
 *   0x1416085eb (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141608590(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608590_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608590_0) == 48, "");

struct s_141608590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141608590_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608590_32) == 136, "");

struct s_141608590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141608590_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608590_33) == 736, "");

struct s_141608590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608590_34) == 24, "");

// 0x141608590 sub_141608590 (109 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141608590(struct s_141608590_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    if (a3 != 0) {
        VCALL(v2, 50)(v2, 2) /* likely */;
    }
    VCALL(v2, 53)(v2, a4, 0, *(uint64_u *)*(uint64_u *)v1, 0, 0) /* likely */;
    return;
}
