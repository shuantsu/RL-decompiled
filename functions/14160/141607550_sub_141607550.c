/* sub_141607550 @ 0x141607550
 * 72 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160757e (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141607550(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607550_0) == 48, "");

struct s_141607550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607550_32) == 136, "");

struct s_141607550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141607550_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607550_33) == 937, "");

struct s_141607550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607550_34) == 24, "");

// 0x141607550 sub_141607550 (72 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_141607550(struct s_141607550_0 *a1, void *a2, uint32_t a3)
{
    struct s_141607550_33 *v1;
    void *v2;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = *(ptr_u *)(v1->f0x2d8_64 + 16);
    *(uint32_u *)a2 = (uint32_t)VCALL(v2, 58)(v2, a3) /* likely */;
    return;
}
