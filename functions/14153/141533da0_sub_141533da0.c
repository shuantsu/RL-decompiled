/* sub_141533da0 @ 0x141533da0
 * 111 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141533dbd sub_141533860
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141533da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141533da0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_0) == 1, "");

struct s_141533da0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_141533da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_2) == 240, "");

struct s_141533da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141533da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_32) == 48, "");

struct s_141533da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141533da0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_33) == 32, "");

struct s_141533da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_141533da0_35 * */
    uint8_t _pad_0x140[400];
    uint64_t f0x2d0_64; /* struct s_141533da0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_34) == 728, "");

struct s_141533da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141533da0_35) == 28, "");

// 0x141533da0 sub_141533da0 (111 bytes)
// likely: the result (heuristic)
void *sub_141533da0(struct s_141533da0_0 *a1, void *a2, struct s_141533da0_2 *a3, uint64_t a4)
{
    uint8_t v1;
    struct s_141533da0_34 *v2;
    struct s_141533da0_35 *v3, *v4;

    v1 = a1->f0x0_8;
    if (v1 != 0 && v1 != 10) {
        sub_141533860(a1, a2, a3, 0xffffffff, 0);
        return a2;
    }
    v2 = *(ptr_u *)(*(uint64_u *)(a3->f0xe8_64 + 40) + 24);
    if ((uint32_t)(a4 - 1) > 5) {
        v3 = (struct s_141533da0_35 *)v2->f0x2d0_64;
        *(ptr_u *)a2 = v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        return a2;
    }
    v4 = (struct s_141533da0_35 *)v2->f0x138_64;
    *(ptr_u *)a2 = v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    return a2;
}
