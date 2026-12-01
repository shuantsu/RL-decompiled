/* sub_1416087d0 @ 0x1416087d0
 * 43 bytes, 4 blocks, 11 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1416087d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416087d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416087d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416087d0_0) == 48, "");

struct s_1416087d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416087d0_2) == 104, "");

struct s_1416087d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416087d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416087d0_32) == 136, "");

struct s_1416087d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416087d0_33) == 937, "");

// 0x1416087d0 sub_1416087d0 (43 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_1416087d0(struct s_1416087d0_0 *a1, uint64_t a2, struct s_1416087d0_2 *a3, uint64_t a4)
{
    void *v1;

    if (*(uint8_t *)(*(uint64_u *)(a1->f0x28_64 + 128) + 936) == 0 || a3 == NULL) {
        return;
    }
    v1 = (void *)a3->f0x60_64;
    VCALL(v1, 107)(v1, (uint32_t)a4, a3, a4) /* likely */; return;
}
