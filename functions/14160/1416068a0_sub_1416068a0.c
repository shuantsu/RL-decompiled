/* sub_1416068a0 @ 0x1416068a0
 * 82 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416068ce (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416068a0(i64 a0@rcx, i64 a1@rdx (unused), i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416068a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416068a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416068a0_0) == 48, "");

struct s_1416068a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416068a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416068a0_32) == 136, "");

struct s_1416068a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1416068a0_35 * */
    uint8_t _pad_0x28[688];
    uint64_t f0x2d8_64; /* struct s_1416068a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416068a0_33) == 736, "");

struct s_1416068a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416068a0_34) == 24, "");

struct s_1416068a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416068a0_35) == 13, "");

// 0x1416068a0 sub_1416068a0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_1416068a0(struct s_1416068a0_0 *a1, uint64_t a2, uint8_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 728) + 16);
    VCALL(v1, 69)(v1, a3) /* likely */;
    *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 32) + 12) = a3;
    return;
}
