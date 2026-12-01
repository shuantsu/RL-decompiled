/* sub_1416075a0 @ 0x1416075a0
 * 68 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416075cb sub_141387910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416075a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416075a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416075a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075a0_0) == 48, "");

struct s_1416075a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416075a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075a0_32) == 136, "");

struct s_1416075a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1416075a0_34 * */
    uint8_t _pad_0x2e0[200];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075a0_33) == 937, "");

struct s_1416075a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416075a0_34) == 24, "");

// 0x1416075a0 sub_1416075a0 (68 bytes)
// likely: that there is no result (heuristic)
void sub_1416075a0(struct s_1416075a0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1416075a0_33 *v1;

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    if (v1->f0x3a8_8 == 0) {
        *(uint32_u *)a2 = 0;
        return;
    }
    *(uint32_u *)a2 = (uint32_t)sub_141387910(*(uint64_u *)(v1->f0x2d8_64 + 16), a3);
    return;
}
